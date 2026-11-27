# Cours C – Exercices Sprints (pages 14 à 107)

Solutions des exercices du cours de programmation en langage C.

**Dépôt :** https://github.com/NassimMaouche/cours-c-exercices-sprints

## Structure du dépôt

| Dossier | Contenu |
|---------|---------|
| `sprint03-entrees-sorties/` | scanf, printf, calculs interactifs (aire, moyenne, IMC, Celsius↔Fahrenheit…) |
| `sprint04-conditions/` | if / else / else if (positif/négatif, pair/impair, remise, bulletin, tarif cinéma, IMC interprété, assistant d’orientation) |
| `sprint05-switch/` | Menus avec switch (salutations, calculatrice, conversions, jours de la semaine, mini-borne) |
| `sprint06-while/` | Boucles while (compteur, compte à rebours, pairs, somme, table de mult., mot de passe, moyenne notes, deviner nombre, distributeur) |
| `sprint07-for/` | Boucles for (1→100, compte à rebours, pairs, tables, puissances de 2, factorielle, somme des carrés…) |
| `sprint08-boucles-imbriquees/` | Motifs ASCII (carré, rectangle, triangle, pyramide, damier, cadre, tableau de multiplication) |
| `projet-carnet-adresses/` | **Projet complet** : ajout / affichage / recherche / modification / suppression / tri (par nom ou prénom) |

## Compilation

```bash
gcc fichier.c -o programme
./programme
```

Pour le carnet d’adresses :
```bash
gcc projet-carnet-adresses/carnet_adresses.c -o carnet
./carnet
```

## Remarques

- Tous les programmes sont commentés et respectent les bonnes pratiques du cours.
- Les défis principaux de chaque sprint sont inclus.
- Le projet carnet d’adresses regroupe les notions avancées (structures, tableaux, `strcmp`, recherche séquentielle, tri).

Bon travail !
