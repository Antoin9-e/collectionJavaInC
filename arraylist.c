#include <stdio.h>
#include <stdlib.h>
#include "arraylist.h"

ArrayList* creer_arraylist(int capacite){
    ArrayList *list = malloc(sizeof(ArrayList));
    if(list == NULL)return NULL;
    list->donnees = malloc(capacite * sizeof(int));
    if(list->donnees == NULL){
        free(list); 
        return NULL;

    } 
    list->capacite = capacite;
    list->taille = 0;
    return list;

}

int list_get(ArrayList *list,int index){
    if(index > list->taille){
        return -1;
    }
    return list->donnees[index];
}

int list_contains(ArrayList *list,int valeur){
    int nb = list->taille;
    for(int i = 0; i < nb; i++){
        if(valeur == list->donnees[i]){
            return 1;
        }
    }
    return 0;
}

void list_remove(ArrayList *list, int index){
    int nb = list->taille;
    if(index < nb && index > 0){
        for(int i = index; i < nb ; i++){
            int idx = i;
            idx++;
            if( idx < nb){
                list->donnees[i] = list->donnees[idx];
            }
        }
        list->taille = list->taille - 1;   
    }
}

void list_push(ArrayList *list, int valeur){
    if(list->capacite == list->taille){
        int *temp = realloc(list->donnees,list->capacite * 2 * sizeof(int));
        if(temp == NULL){
            return;
        }
        list->donnees = temp;
        list->capacite =  list->capacite * 2 ;
    }
    list->donnees[list->taille] = valeur;   
    list->taille = list->taille + 1;
}

void list_afficher(ArrayList *list){
    int nb = list->taille;
    printf("[");
    for(int i = 0; i < nb;i++){
        printf(" %d ",list->donnees[i]);
    }
    printf("]");
}


void detruire_arraylist(ArrayList *list){
    free(list->donnees);
    free(list);
    list = NULL;
}