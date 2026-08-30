# ProjetPokemon

Projet C++ orienté objet autour d’un **système de combat Pokémon** (types, dresseurs, interactions, chargement de données CSV).

## Sommaire
- [1. Objectif du projet](#1-objectif-du-projet)
- [2. État actuel du dépôt](#2-état-actuel-du-dépôt)
- [3. Technologies et environnement](#3-technologies-et-environnement)
- [4. Structure du dépôt](#4-structure-du-dépôt)
- [5. Modèle objet](#5-modèle-objet)
- [6. Règles de combat implémentées](#6-règles-de-combat-implémentées)
- [7. Chargement des Pokémon depuis CSV](#7-chargement-des-pokémon-depuis-csv)
- [8. Build et exécution](#8-build-et-exécution)
- [9. Limites connues](#9-limites-connues)
- [10. Pistes d’amélioration](#10-pistes-damélioration)

## 1. Objectif du projet
Ce projet vise à modéliser les bases d’un mini moteur Pokémon en C++ :
- des entités Pokémon (nom, PV, attaque, dégâts, type(s)),
- des dresseurs (joueur, leader, maître),
- un système de combat au tour par tour,
- un mécanisme d’interaction contextualisée,
- un chargement de données à partir d’un fichier `pokemon.csv`.

## 2. État actuel du dépôt
Le dépôt contient deux réalités :
1. **Une base de code multi-fichiers** (`Pokemon.cpp`, `Combat.cpp`, etc.) avec la majorité de la logique métier.
2. **Un projet Visual Studio configuré pour compiler uniquement `Projet.cpp`** (`Projet.vcxproj` ne référence que ce fichier).

Conséquence : en l’état, un build Visual Studio standard compile l’entrée `main()` minimale dans `Projet.cpp` (qui retourne immédiatement), sans exécuter le moteur de combat complet.

## 3. Technologies et environnement
- **Langage** : C++
- **IDE / Build principal** : Visual Studio (solution `.sln`, projet `.vcxproj`)
- **Toolset** : `v143`
- **Configurations** : Debug/Release en x86 et x64
- **Données** : fichier CSV (`pokemon.csv`)

## 4. Structure du dépôt
Fichiers principaux :

### Entrée / configuration
- `Projet.cpp` : point d’entrée (`main`) + fonction `chargerPokemonsDepuisCSV(...)`.
- `Projet.sln` : solution Visual Studio.
- `Projet.vcxproj` : configuration de build (inclut actuellement seulement `Projet.cpp`).

### Domaine métier
- `Pokemon.h` / `Pokemon.cpp` : classe `Pokemon`.
- `Type.h` / `Type.cpp` : classe `Type` et calcul d’efficacité.
- `Entraineur.h` / `Entraineur.cpp` : classe abstraite `Entraineur`.
- `Joueur.h` / `Joueur.cpp` : classe `Joueur`.
- `Leader.h` / `Leader.cpp` : classe `Leader`.
- `Maitre.h` / `Maitre.cpp` : classe `Maitre`.
- `Combat.h` / `Combat.cpp` : boucle de combat.
- `Interagir.h` : interface d’interaction.
- `InteragirPokemon.h/.cpp` : interaction avec un Pokémon.
- `InteragirEntraineur.h/.cpp` : interaction avec un dresseur.

### Données
- `pokemon.csv` : dataset de Pokémon (nom, types, PV, attaque, dégâts).

## 5. Modèle objet

### `Type`
Responsable des informations de type et de l’efficacité :
- Attributs :
  - `NomType`
  - `nbFaiblesses`, `Faiblesse` (`std::string*`)
  - `nbResistances`, `Resistance` (`std::string*`)
- Méthode clé : `std::string Efficace(Pokemon& cible)`
  - renvoie `"Efficace"`, `"Resiste"` ou `"Neutre"` selon les types de la cible.

### `Pokemon`
Entité centrale du combat :
- Attributs : nom, PV (`HP`), nom d’attaque, dégâts, `Type1`, `Type2`.
- Comportements :
  - `EstVivant()`
  - `recevoirDegats(int)`
  - `Attaquer(Pokemon&)` (applique multiplicateur selon efficacité).

### `Entraineur` (abstraite)
Classe de base pour les dresseurs :
- Attributs : `nom`, liste dynamique de Pokémon (`Pokemon* list`), taille (`tailleListe`).
- Méthodes : `EstVaincu()`, getters/setters, `Afficher()` pur virtuel.

### `Joueur`
Spécialisation d’`Entraineur` :
- Ajoute `badges`, `victoires`, `defaites`.
- Implémente `Afficher()` avec les statistiques.

### `Leader`
Spécialisation d’`Entraineur` :
- Ajoute `badgeGymnase` et `gymnase`.
- Implémente `Afficher()` pour les informations de gymnase.

### `Maitre`
Spécialisation d’`Entraineur` :
- Applique un bonus de dégâts (+25%) via `appliquerBonus()`.

### Interactions
- `Interagir` : interface abstraite avec surcharge
  - `interagis(Pokemon&)`
  - `interagis(Entraineur&)`
- `InteragirPokemon` : autorise l’interaction si le Pokémon appartient à l’équipe du joueur.
- `InteragirEntraineur` : autorise l’interaction seulement si le dresseur est vaincu.

## 6. Règles de combat implémentées
Le combat (`Combat::demarrer`) suit une logique tour par tour :
1. Le Pokémon courant du joueur attaque celui de l’adversaire.
2. Si la cible survit, elle contre-attaque.
3. Quand un Pokémon tombe à 0 PV, on passe au suivant dans la liste.
4. La boucle s’arrête quand une équipe est entièrement KO (`EstVaincu()`).

### Multiplicateurs de dégâts
Dans `Pokemon::Attaquer` :
- **x2** si combinaison favorable (efficace dominante),
- **x0.5** si combinaison défavorable (résistée dominante),
- **x1** en cas neutre ou compensation efficace/résistée.

## 7. Chargement des Pokémon depuis CSV
Fonction : `vector<Pokemon> chargerPokemonsDepuisCSV(const string& nomFichier)` dans `Projet.cpp`.

Colonnes attendues (`pokemon.csv`) :
1. Nom
2. Type 1
3. Type 2
4. Points de Vie
5. Attaque
6. Dégâts d'Attaque

Comportement :
- ignore l’en-tête,
- parse chaque ligne avec `std::stringstream`,
- ignore les entrées où les deux types sont `null`,
- construit un Pokémon mono-type ou double-type selon les colonnes.

## 8. Build et exécution

### Avec Visual Studio (configuration actuelle)
1. Ouvrir `/home/runner/work/ProjetPokemon/ProjetPokemon/Projet.sln`.
2. Sélectionner `Debug|x64` (ou autre configuration).
3. Compiler et exécuter.

**Résultat attendu actuellement** : le `main()` retourne immédiatement (pas de scénario de jeu exécuté).

### Pour activer réellement le moteur complet
Il faut ajouter les fichiers `.cpp` métier (`Pokemon.cpp`, `Combat.cpp`, etc.) au `.vcxproj`, puis écrire/activer un scénario dans `main()` (création d’équipes, combat, affichage).

## 9. Limites connues
- Le projet Visual Studio ne référence pas tous les fichiers source métier.
- `main()` ne lance pas de simulation de combat.
- Présence de blocs de code commentés historiques dans `Projet.cpp`.
- Gestion mémoire manuelle (`new[]`/`delete[]`) dans plusieurs classes (fragile si copies/assignations non maîtrisées).
- Quelques incohérences possibles dans les messages/encodages accentués selon l’environnement d’exécution.

## 10. Pistes d’amélioration
- Intégrer tous les modules dans `Projet.vcxproj`.
- Remplacer les tableaux dynamiques par `std::vector<Pokemon>`.
- Clarifier l’ownership des objets et ajouter la règle des 3/5 si conservation des pointeurs.
- Ajouter des tests unitaires (types, dégâts, détection de victoire).
- Initialiser correctement les tables de faiblesses/résistances pour tous les types.
- Créer un vrai flux de jeu dans `main()` (chargement CSV → constitution d’équipes → combat → bilan).

---
Si tu veux, je peux ensuite te faire une **version orientée utilisateur final** (plus courte) ou une **version orientée développeur** (avec diagramme UML et checklist technique de refactorisation).
