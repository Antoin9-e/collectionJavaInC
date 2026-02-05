#ifndef ARRAYLIST_H
#define ARRAYLIST_H

typedef struct{
    int *donnees;
    int taille;
    int capacite;
} ArrayList;

/*
    * Fonctions pour manipuler une ArrayList
    * creer_arraylist : Crée une nouvelle ArrayList  avec une capacité initiale donnée
    * list_push : Ajoute un élément à la fin de la liste
    * list_get : Récupère l'élément à l'index spécifié
    * list_remove : Supprime l'élément à l'index spécifié
    * detruire_arraylist : Libère la mémoire allouée pour la liste

*/

ArrayList* creer_arraylist(int capacite_initiale);
void list_push(ArrayList* list, int valeur);
int list_get(ArrayList* list, int index);
int list_contains(ArrayList *list, int valeur);
void list_remove(ArrayList* list, int index);
void detruire_arraylist(ArrayList* list);
void list_afficher(ArrayList *list);

#endif