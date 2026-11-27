# Projet Carnet d'adresses

Programme complet évolutif correspondant aux sprints avancés (tableaux, chaînes de caractères, recherche séquentielle, tri).

## Fonctionnalités

1. Ajouter un contact
2. Afficher tous les contacts
3. Rechercher par nom (retourne -1 si non trouvé)
4. Modifier téléphone / email
5. Supprimer un contact
6. Trier par nom
7. Trier par prénom

## Compilation

```bash
gcc carnet_adresses.c -o carnet
./carnet
```

## Points pédagogiques

- Structure `Contact`
- Tableau de structures
- `strcmp` pour les chaînes
- Recherche séquentielle avec valeur sentinelle `-1`
- Tri par sélection (échanges)
- Menu `switch` + boucle `while`
