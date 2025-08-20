# ♟️ Push_swap – École 42

Projet d’algorithmique visant à trier une suite d’entiers en n’utilisant qu’un **jeu limité d’instructions** sur deux piles (`a` et `b`).  
L’objectif est de **minimiser le nombre d’opérations** tout en respectant la Norme 42.

---

## 🎯 Objectifs du projet
- Manipuler des **structures de données** (piles) et la **mémoire** en C.
- Concevoir des **algorithmes de tri efficaces** (petites tailles vs grandes tailles).
- Gérer un **parsing robuste** (espaces, signes `+/-`, doublons, overflow int32).
- Produire un code **propre, portable et conforme** (Makefile, headers, Norminette).

---

## 📦 Règles & opérations autorisées

Deux piles : **a** (entrée) et **b** (temporaire).  
Opérations permises :

- **Swap**  
  `sa` (swap top de a) – `sb` (swap top de b) – `ss` (sa + sb)
- **Push**  
  `pa` (b → a) – `pb` (a → b)
- **Rotate**  
  `ra` (rotation de a) – `rb` (rotation de b) – `rr` (ra + rb)
- **Reverse rotate**  
  `rra` – `rrb` – `rrr`

Chaque opération doit être **affichée sur stdout** (une par ligne).

---

## 🗂️ Structure (indicative)
> Adapte les noms si tes fichiers diffèrent.

push_swap/
├─ includes/
│ └─ push_swap.h
├─ src/
│ ├─ main.c
│ ├─ parse.c # split / atoi sécurisé / vérifs
│ ├─ check.c # doublons, déjà trié, bornes int
│ ├─ stacks.c # init, push/pop, utils
│ ├─ ops_swap.c # sa, sb, ss
│ ├─ ops_push.c # pa, pb
│ ├─ ops_rotate.c # ra, rb, rr
│ ├─ ops_rrotate.c # rra, rrb, rrr
│ ├─ sort_small.c # tri 2/3/5 éléments
│ ├─ sort_big.c # indexation + radix/chunks
│ └─ print.c # écriture opérations (write)
└─ Makefile


---

## ⚙️ Compilation

Compiler avec le **Makefile** :
```bash
make
```
Cibles utiles :
```bash
make         # compile push_swap
make clean   # supprime les .o
make fclean  # supprime .o + binaire
make re      # recompile depuis zéro
```
▶️ Utilisation

Tri d’une suite d’entiers (avec ou sans espaces) :
```bash
./push_swap 4 67 3 87 23
ARG="4 67 3 87 23"; ./push_swap $ARG
```
Exemple attendu (sortie possible) :
```bash
pb
sa
ra
pa
...
```

💡 Cas particuliers à gérer :

Entrée vide / espaces multiples → Error

Valeur non numérique ou seulement un signe → Error

Doublons → Error

Overflow (hors int32) → Error

Suite déjà triée → aucune sortie

🧪 Tests rapides
Vérifier que l’output trie correctement (avec le checker 42) :
```bash
ARG="2 1 3 6 5 8"; ./push_swap $ARG | ./checker_linux $ARG
# doit afficher: OK
```
Mesurer le nombre d’opérations :
```bash
ARG=$(seq 1 100 | shuf); ./push_swap $ARG | wc -l
```
🧠 Stratégie d’algorithmes (exemple)

Petits jeux (≤ 5) :
règles dédiées (2/3/4/5 éléments) avec combinaisons de sa, ra, rra, pb/pa.

Grands jeux (N ≫) :

Indexation des valeurs (compression des coordonnées) → 0..N-1

Radix sort en base 2 (par bits) OU approche chunks/greedy.

🔒 Contraintes & bonnes pratiques

Fonctions usuelles autorisées : write, malloc, free, exit (selon sujet).

Pas de fuites mémoire (valgrind).

Une opération par ligne, rien d’autre sur stdout.

Error\n sur stderr pour les entrées invalides.

Respect strict de la Norminette (tailles de fonctions, headers, etc.).

🏆 Compétences acquises

Structures de données (piles), gestion mémoire, pointeurs

Conception & analyse d’algorithmes (complexité)

Qualité de code (modularité, Makefile, Norme 42)

Tests, validation, robustesse des entrées

📜 Licence

Projet académique réalisé dans le cadre du cursus École 42.
Code publié pour consultation et usage pédagogique.





