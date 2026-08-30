// Projet.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include "Pokemon.h" 
#include <string>
#include "Entraineur.h"
#include "Type.h"
#include "Joueur.h"
#include "Leader.h"
#include "Maitre.h" 
#include "Interagir.h"
#include "InteragirPokemon.h"
#include "InteragirEntraineur.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
using namespace std;

// ===== Pokemon ======

/* Pokemon::Pokemon(string nom, int hp, string attaque, int degats, string type1, string type2)
{
	Nom = nom;
	HP = hp;
	Degats = degats;
	Type1.SetNomType(type1);
	Type2.SetNomType(type2);
	Type1.SetNbFaiblesses(0);
	Type1.SetFaiblesse(nullptr);
	Type2.SetNbFaiblesses(0);
	Type2.SetFaiblesse(nullptr);
}

Pokemon::Pokemon(string nom, int hp, string attaque, int degats, string type1)
{
	Nom = nom;
	HP = hp;
	Degats = degats;
	Type1.SetNomType(type1);
	Type1.SetNbFaiblesses(0);
	Type1.SetFaiblesse(nullptr);
}

Pokemon::~Pokemon()
{
}

Type::~Type()
{
	delete[] Faiblesse;
	delete[] Resistance;
}

void Pokemon::SetNom(string nom)
{
	Nom = nom;
}

string Pokemon::GetNom()
{
	return Nom;
}

void Pokemon::SetHP(int hp)
{
	HP = hp;
}

int Pokemon::GetHP()
{
	return HP;
}

void Pokemon::SetAttaque(string attaque)
{
	Attaque = attaque;
}

string Pokemon::GetAttaque()
{
	return Attaque;
}

void Pokemon::SetDegats(int degats)
{
	Degats = degats;
}

int Pokemon::GetDegats()
{
	return Degats;
}

Type Pokemon::GetType1()
{
	return Type1;
}
void Pokemon::SetType1(Type type1)
{
	Type1 = type1;
}
void Pokemon::SetType2(Type type2)
{
	Type2 = type2;
}
Type Pokemon::GetType2()
{
	return Type2;
}




void Type::SetNomType(string nomtype)
{
	NomType = nomtype;
}

string Type::GetNomType()
{
	return NomType;
}

void Type::SetNbFaiblesses(int nbfaiblesses)
{
	nbFaiblesses = nbfaiblesses;
}

int Type::GetNbFaiblesses()
{
	return nbFaiblesses;
}

void Type::SetFaiblesse(string* faiblesse)
{
	Faiblesse = faiblesse;
}

string* Type::GetFaiblesse()
{
	return Faiblesse;
}

void Type::SetNbResistances(int nbresistances)
{
	nbResistances = nbresistances;
}
int Type::GetNbResistances()
{
	return nbResistances;
}

string* Type::GetResistance()
{
	return Resistance;
}
void Type::SetResistance(string* resistance)
{
	Resistance = resistance;
}

bool Pokemon::EstVivant() const
{
	return HP > 0;
}

void Pokemon::recevoirDegats(int nbDegats)
{
	HP -= nbDegats;

	if (HP < 0)
	{
		HP = 0;
	}
}

void Pokemon::Attaquer(Pokemon& cible)
{
	if (Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Efficace" || Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Efficace")
	{
		cible.recevoirDegats(Degats * 2);
	}
	if (Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Resiste" || Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Resiste")
	{
		cible.recevoirDegats(Degats / 2);
	}
	if (Type1.Efficace(cible) == "Neutre" && Type2.Efficace(cible) == "Neutre" || Type1.Efficace(cible) == "Efficace" && Type2.Efficace(cible) == "Resiste" || Type1.Efficace(cible) == "Resiste" && Type2.Efficace(cible) == "Efficace")
	{
		cible.recevoirDegats(Degats);
	}
}

string Type::Efficace(Pokemon& cible)
{
	int cnt = 0;
	// Vérification des faiblesses
	if (Faiblesse != nullptr) {
		for (int i = 0; i < nbFaiblesses; ++i) {
			if (Faiblesse[i] == cible.GetType1().GetNomType()) cnt++;
			if (Faiblesse[i] == cible.GetType2().GetNomType()) cnt++;
		}
	}

	// Vérification des résistances
	if (Resistance != nullptr) {
		for (int i = 0; i < nbResistances; ++i) {
			if (Resistance[i] == cible.GetType1().GetNomType()) cnt--;
			if (Resistance[i] == cible.GetType2().GetNomType()) cnt--;
		}
	}

	if (cnt > 0) return "Efficace";
	if (cnt < 0) return "Resiste";
	return "Neutre";
}


// ====== Entraineur ======

Entraineur::Entraineur(std::string n, Pokemon* p, int taille) : nom(n), tailleListe(taille) 
{
	list = new Pokemon[taille];
	for (int i = 0; i < taille; ++i) 
	{
		list[i] = p[i];
	}
}
Entraineur::Entraineur() : list(nullptr), tailleListe(0) {}

Entraineur::Entraineur() 
{
	list = nullptr;
}

void Entraineur::setNom(string n) 
{
	this->nom = n;
}

string Entraineur::getNom() const
{
	return this->nom;
}
void Entraineur::setList(Pokemon* p, int taille) 
{
	delete[] list;
	tailleListe = taille;
	list = new Pokemon[taille];
	for (int i = 0; i < taille; ++i) 
	{
		list[i] = p[i];
	}
}

bool Entraineur::EstVaincu()
{
	for (int i = 0;i < getTailleListe();i++)
	{
		if (list[i].EstVivant())
		{
			return false;
		}
	}
	return true;
}

Entraineur::~Entraineur() 
{
	delete[] list;
}
Pokemon* Entraineur::getList() const
{
	return list;
}

int Entraineur::getTailleListe() const 
{
	return tailleListe;
}


// ====== Joueur ======

Joueur::Joueur(string n, int b, int v, int d, Pokemon* p) 
{
	this->nom = n;
	this->badges = b;
	this->victoires = v;
	this->defaites = d;
	this->list = p;
}
Joueur::Joueur()
{
	this->badges = 0;
	this->victoires = 0;
	this->defaites = 0;
}

void Joueur::setBadges(int b) 
{
	this->badges = b;
}

void Joueur::setVictoires(int v) 
{
	this->victoires = v;
}

void Joueur::setDefaites(int d) 
{
	this->defaites = d;
}

int Joueur::getBadges() 
{
	return this->badges;
}

int Joueur::getVictoires()
{
	return this->victoires;
}

int Joueur::getDefaites()
{
	return this->defaites;
}

void Joueur::Afficher() 
{
	cout << this->nom << " a gagné " << badges << " badges" << endl;
	cout << "Nombre de victoires : " << victoires << endl;
	cout << "Nombre de défaites : " << defaites << endl;
}

Joueur::~Joueur() {}


// ====== Leader ======

Leader::Leader(string n, string bg, string g, Pokemon* p) 
{
	this->nom = n;
	this->badgeGymnase = bg;
	this->gymnase = g;
	this->list = p;
}

void Leader::setBadgeGymnase(string bg) 
{
	this->badgeGymnase = bg;
}

void Leader::setGymnase(string g)
{
	this->gymnase = g;
}

string Leader::getBadgeGymnase() 
{
	return this->badgeGymnase;
}

string Leader::getGymnase()
{
	return this->gymnase;
}

void Leader::Afficher() 
{
	cout << "Leader de Gymnase : " << this->nom << endl;
	cout << "Badge du gymnase : " << this->badgeGymnase << endl;
	cout << "Gymnase : " << this->gymnase << endl;
}

Leader::~Leader() {}


// ====== Maitre ======

Maitre::Maitre(string n, Pokemon* p)
{
	this->nom = n;
	this->list = p;
	appliquerBonus();
}

void Maitre::appliquerBonus() {
	for (int i = 0; i < getTailleListe(); ++i) 
	{ 
		int degats = list[i].GetDegats();
		list[i].SetDegats((degats * 1.25));
	}
}

void Maitre::Afficher() {
	cout << "Maître Pokémon : " << this->nom << endl;
	cout << "Ce maître augmente les dégâts de ses attaques de 25%." << endl;
}

Maitre::~Maitre() {}

// InteragirPokemon
InteragirPokemon::InteragirPokemon(Joueur j) : joueur(j) {}

void InteragirPokemon::interagis(Pokemon& p) 
{
	bool appartient = false;
	for (int i = 0; i < joueur.getTailleListe(); ++i) {
		if (joueur.getList()[i] == p) { // nécessite operator== sur Pokemon
			appartient = true;
			break;
		}
	}

	if (appartient) {
		std::cout << "Tu interagis avec ton Pokemon !" << std::endl; //message personalisé à écrire
	}
	else {
		std::cout << "Impossible d'interagir avec le Pokemon, il n'appartient pas à ton équipe." << std::endl;
	}
}

void InteragirPokemon::interagis(Entraineur&) {
	// Non concerné
}


// InteragirEntraineur
InteragirEntraineur::InteragirEntraineur(Joueur j) : joueur(j) {}

void InteragirEntraineur::interagis(Pokemon&) 
{
	// Non concerné
}

void InteragirEntraineur::interagis(Entraineur& e) 
{
	if (e.EstVaincu()) {
		std::cout << "Tu interagis avec un entraîneur vaincu !" << std::endl;
	}
	else {
		std::cout << "L'entraîneur n'a pas encore été vaincu. Interaction impossible." << std::endl; //message unique à écrire
	}
} */



/* class Pokemon
{
protected:
	string nom;
	string type;
	int pv;
	string attaque;
	int degats;
	string faiblesse;
	string resistance;

};

class Entraineur
{
protected:
	string nom;
	Pokemon* list;
public:
	Entraineur(string n, Pokemon* p)
	{
		this->nom = n;
		this->list = p;
	}
	Entraineur()
	{
		list = nullptr;
	}
	void setNom(string n) { this->nom = n; }
	string getNom() { return this->nom; }
	virtual void Afficher(){}
	virtual ~Entraineur(){}
};

class Joueur : public Entraineur
{
protected :
	int badges;
	int victoires;
	int defaites;

public:
	
	Joueur(string n, int b, int v, int d,Pokemon* p)
	{
		this->nom = n;
		this->badges = b;
		this->victoires = v;
		this->defaites = d;
		this->list = p;
	}
	void setBadges(int b) { this->badges = b; }
	void setVictoires(int v) { this->victoires = v; }
	void setDefaites(int d) { this->defaites = d; }
	int getBadges() { return this->badges; }
	int getVictoires() { return this->victoires; }
	int getDefaites() { return this->defaites; }

	void Afficher() override
	{
		cout << this->nom << " a gagne " << badges << " badges" << endl;
		cout << "Nombre victoires : " << victoires << endl;
		cout << "Nombre defaites : " << defaites << endl;
	}
	~Joueur(){}
};

class Leader : public Entraineur
{
protected:
	string badgeGymnase;
	string gymnase;

public:
	Leader(string n, string bg, string g,Pokemon* p)
	{
		this->nom = n;
		this->badgeGymnase = bg;
		this->gymnase = g;
		this->list = p;
	}
	void setBadgeGymnase(string bg) { this->badgeGymnase = bg; }
	void setGymnase(string g) { this->gymnase = g; }
	string getBadgeGymnase() { return this->badgeGymnase; }
	string getGymnase() { return this->gymnase; }

	void Afficher() override
	{
		cout << "Leader de Gymnase : " << this->nom<<endl;
		cout << "Badge du du gymnase : " << this->badgeGymnase<<endl;
		cout << " Gymnase : " << this->gymnase<<endl;
	}

	~Leader(){}
};

class Maitre : public Entraineur
{
public:

	void appliquerBonus() {
		for (int i = 0; i < 6; ++i) { // On suppose une équipe de 6 max
			if (&list[i] != nullptr) {
				int degats = list[i].getDegats(); // suppose que Pokemon a une méthode getDegats()
				list[i].setDegats(degats * 1.25); // suppose que Pokemon a une méthode setDegats()
			}
		}
	}

	Maitre(string n, Pokemon* p) {
		this->nom = n;
		this->list = p;
		appliquerBonus();
	}
	void Afficher() override
	{
		cout << "Maître Pokémon : " << this->nom << endl;
		cout << "Ce maître augmente les dégâts de ses attaques de 25%." << endl;
	}
	~Maitre(){}
};

class Interagir
{
	virtual void interagis(Pokemon&) = 0;
	virtual void interagis(Entraineur&) = 0;
	virtual ~Interagir() = default;
};

class InteragirPokemon : public Interagir
{
protected:
	Joueur joueur;
public:
	InteragirPokemon(Joueur j) : joueur(j) {}
	void interagis(Pokemon& p) override
	{
		bool appartient = false;
		for (int i = 0; i < joueur.getTailleListe(); ++i)
		{
			if (joueur.getList()[i] == p) // suppose que operator== est défini pour Pokemon)
			{
				appartient = true;
			}
		}
		if (appartient)
		{
			//afficher message unique
		}
		else
		{
			std::cout << "Impossible d'interagir avec le pokemon, il n'appartient pas à ton equipe" << endl;
		}
	}
};

class InteragirEntraineur : public Interagir
{
protected:
	Joueur joueur;

public:
	InteragirEntraineur(Joueur j) : joueur(j) {}
	void interagis(Entraineur& e) override
	{
		if (e.EstVaincu())
		{
			//afficher message perso
		}
		else
		{
			std :: cout << "L'entraineur ne peut pas etre inetragis car il n'a pas ete vaincu" << endl;
		}
	}

}; */
vector<Pokemon> chargerPokemonsDepuisCSV(const string& nomFichier) {
	ifstream fichier(nomFichier);
	vector<Pokemon> pokemons;
	string ligne;

	// Ignorer l'en-tête
	getline(fichier, ligne);

	while (getline(fichier, ligne)) {
		stringstream ss(ligne);
		string nom, type1Str, type2Str, hpStr, attaque, degatsStr;
		int hp, degats;

		getline(ss, nom, ',');
		getline(ss, type1Str, ',');
		getline(ss, type2Str, ',');
		getline(ss, hpStr, ',');
		getline(ss, attaque, ',');
		getline(ss, degatsStr, ',');

		hp = stoi(hpStr);
		degats = stoi(degatsStr);

		// Nettoyer les cas avec "null"
		if (type1Str == "null" && type2Str == "null") {
			continue; // Aucun type -> on ignore
		}
		else if (type1Str == "null") {
			pokemons.emplace_back(nom, hp, attaque, degats, type2Str);
		}
		else if (type2Str == "null") {
			pokemons.emplace_back(nom, hp, attaque, degats, type1Str);
		}
		else {
			pokemons.emplace_back(nom, hp, attaque, degats, type1Str, type2Str);
		}
	}

	return pokemons;
}
int main()
{
	//vector<Pokemon> pokemons = chargerPokemonsDepuisCSV("pokemon.csv");
	return 0;
}


