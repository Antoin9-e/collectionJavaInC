#include "arraylist.h"
#include <stdio.h>
#include <assert.h>

void testPush(ArrayList *list){
    //test taille et bonne données
    assert(list->taille == 6);
    assert(list->donnees[0] == 1);
    assert(list->donnees[2] == 3);
    printf("Réussite des test de push\n");
}

void testGet(ArrayList *list){
    //test get avec bon index et mauvais index
    assert(list_get(list,0) == 1 );
    assert(list_get(list,4) == 5 );
    assert(list_get(list,10) == -1 );
    printf("Réussite des tests get\n");
}

void testRemove(ArrayList *list){
    //test classqique
    assert(list->donnees[3]==4);
    assert(list->taille == 6);
    list_remove(list,3);
    assert(list->donnees[3]==5);
    assert(list->taille == 5);
    //test avec index supérieur à la taille
    list_remove(list,5);
    assert(list->taille ==5);

    printf("Réussite des test de remove\n");
}

ArrayList* initArraylist(){
 ArrayList *list = creer_arraylist(2);
    list_push(list,1);
    list_push(list,2);
    list_push(list,3);
    list_push(list,4);
    list_push(list,5);
    list_push(list,6);
    return list;
    
}
int main(){

    ArrayList *list = initArraylist();
    testPush(list);
    testGet(list);
    testRemove(list);

    detruire_arraylist(list);



    return 0;
}