#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;

int main() {
    Node* tete = NULL;
    Node* temp = NULL;
    Node* nouveau = NULL;
    int n, val;

    // Lecture du nombre d’éléments
    printf("Entrez le nombre d’elements initialement dans la liste : ");
    scanf("%d", &n);

    // Création initiale de la liste triée
    printf("Entrez les %d elements (donnes dans l’ordre croissant) :\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);

        // Création du nœud
        nouveau = (Node*)malloc(sizeof(Node));
        nouveau->data = val;
        nouveau->next = NULL;
        nouveau->prev = NULL;

        if (tete == NULL) {
            tete = nouveau;
        } else {
            temp->next = nouveau;
            nouveau->prev = temp;
        }
        temp = nouveau;
    }

    // Affichage avant et arrière
    printf("Parcours avant : ");
    temp = tete;
    Node* dernier = NULL;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        if (temp->next == NULL) dernier = temp; // mémoriser le dernier
        temp = temp->next;
    }
    printf("NULL\n");

    printf("Parcours arriere : ");
    while (dernier != NULL) {
        printf("%d <-> ", dernier->data);
        dernier = dernier->prev;
    }
    printf("NULL\n");

    // Lire un élément à insérer
    printf("Entrez un element a inserer : ");
    scanf("%d", &val);

    // Création du nouveau nœud
    nouveau = (Node*)malloc(sizeof(Node));
    nouveau->data = val;
    nouveau->next = NULL;
    nouveau->prev = NULL;

    // Cas 1 : insertion en tête
    if (tete == NULL || val < tete->data) {
        nouveau->next = tete;
        if (tete != NULL) tete->prev = nouveau;
        tete = nouveau;
    } else {
        // Cas 2 : chercher la bonne position
        temp = tete;
        while (temp->next != NULL && temp->next->data < val) {
            temp = temp->next;
        }

        nouveau->next = temp->next;
        nouveau->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = nouveau;
        }
        temp->next = nouveau;
    }

    // Affichage avant et arrière après insertion
    printf("Apres insertion :\n");

    printf("Parcours avant : ");
    temp = tete;
    dernier = NULL;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        if (temp->next == NULL) dernier = temp;
        temp = temp->next;
    }
    printf("NULL\n");

    printf("Parcours arriere : ");
    while (dernier != NULL) {
        printf("%d <-> ", dernier->data);
        dernier = dernier->prev;
    }
    printf("NULL\n");

    return 0;
}