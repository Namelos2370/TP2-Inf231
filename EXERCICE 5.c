#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;

// Création d’un nœud
Node* creerNoeud(int val) {
    Node* nouveau = (Node*)malloc(sizeof(Node));
    nouveau->data = val;
    nouveau->next = nouveau; // circulaire : au début il pointe sur lui-même
    nouveau->prev = nouveau;
    return nouveau;
}

// Insertion en tête
void insererEnTete(Node** tete, int val) {
    Node* nouveau = creerNoeud(val);

    if (*tete == NULL) {
        *tete = nouveau;
    } else {
        Node* dernier = (*tete)->prev;

        // Mise en place des liens
        nouveau->next = *tete;
        nouveau->prev = dernier;
        dernier->next = nouveau;
        (*tete)->prev = nouveau;

        *tete = nouveau; // mise à jour de la tête
    }
}

// Insertion en queue
void insererEnQueue(Node** tete, int val) {
    Node* nouveau = creerNoeud(val);

    if (*tete == NULL) {
        *tete = nouveau;
    } else {
        Node* dernier = (*tete)->prev;

        // Mise en place des liens
        nouveau->next = *tete;
        nouveau->prev = dernier;
        dernier->next = nouveau;
        (*tete)->prev = nouveau;
    }
}

// Affichage de la liste dans le sens avant
void afficherAvant(Node* tete) {
    if (tete == NULL) {
        printf("Liste vide\n");
        return;
    }
    Node* temp = tete;
    printf("Avant : ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != tete);
    printf("(retour tete)\n");
}

// Affichage dans le sens arrière
void afficherArriere(Node* tete) {
    if (tete == NULL) {
        printf("Liste vide\n");
        return;
    }
    Node* temp = tete->prev; // commencer par le dernier
    printf("Arriere : ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while (temp != tete->prev);
    printf("(retour queue)\n");
}

int main() {
    Node* tete = NULL;

    // Insertion en queue
    insererEnQueue(&tete, 10);
    insererEnQueue(&tete, 20);
    insererEnQueue(&tete, 30);
    afficherAvant(tete);
    afficherArriere(tete);

    // Insertion en tête
    insererEnTete(&tete, 5);
    insererEnTete(&tete, 2);
    afficherAvant(tete);
    afficherArriere(tete);

    // Insertion en queue
    insererEnQueue(&tete, 40);
    afficherAvant(tete);
    afficherArriere(tete);

    return 0;
}