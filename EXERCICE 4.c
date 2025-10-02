#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Fonction pour créer un nœud
Node* creerNoeud(int val) {
    Node* nouveau = (Node*)malloc(sizeof(Node));
    nouveau->data = val;
    nouveau->next = NULL;
    return nouveau;
}

// Insertion en tête
void insererEnTete(Node** tete, int val) {
    Node* nouveau = creerNoeud(val);

    if (*tete == NULL) {
        // Liste vide → le nœud pointe sur lui-même
        *tete = nouveau;
        nouveau->next = nouveau;
    } else {
        Node* temp = *tete;
        // Aller au dernier nœud
        while (temp->next != *tete) {
            temp = temp->next;
        }
        nouveau->next = *tete;  // le nouveau pointe sur l’ancienne tête
        temp->next = nouveau;   // le dernier pointe sur le nouveau
        *tete = nouveau;        // mise à jour de la tête
    }
}

// Insertion en queue
void insererEnQueue(Node** tete, int val) {
    Node* nouveau = creerNoeud(val);

    if (*tete == NULL) {
        *tete = nouveau;
        nouveau->next = nouveau;
    } else {
        Node* temp = *tete;
        // Aller au dernier nœud
        while (temp->next != *tete) {
            temp = temp->next;
        }
        temp->next = nouveau;
        nouveau->next = *tete;
    }
}

// Affichage de la liste circulaire
void afficherListe(Node* tete) {
    if (tete == NULL) {
        printf("Liste vide\n");
        return;
    }
    Node* temp = tete;
    printf("Liste : ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tete);
    printf("(retour a la tete)\n");
}

int main() {
    Node* tete = NULL;

    // Insertion en queue
    insererEnQueue(&tete, 10);
    insererEnQueue(&tete, 20);
    insererEnQueue(&tete, 30);
    afficherListe(tete);

    // Insertion en tête
    insererEnTete(&tete, 5);
    insererEnTete(&tete, 2);
    afficherListe(tete);

    // Insertion en queue
    insererEnQueue(&tete, 40);
    afficherListe(tete);

    return 0;
}