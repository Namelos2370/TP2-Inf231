#include <stdio.h>
#include <stdlib.h>

// Définition d’un nœud
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Fonction pour créer un nouveau nœud
Node* creerNoeud(int val) {
    Node* nouveau = (Node*)malloc(sizeof(Node));
    nouveau->data = val;
    nouveau->next = NULL;
    return nouveau;
}

// Insertion dans une liste triée
void insererTrie(Node** tete, int val) {
    Node* nouveau = creerNoeud(val);

    // Cas 1 : liste vide ou nouvelle valeur plus petite que la tête
    if (*tete == NULL || val < (*tete)->data) {
        nouveau->next = *tete;
        *tete = nouveau;
        return;
    }

    // Cas 2 : trouver la bonne place
    Node* temp = *tete;
    while (temp->next != NULL && temp->next->data < val) {
        temp = temp->next;
    }

    // Insérer après temp
    nouveau->next = temp->next;
    temp->next = nouveau;
}

// Affichage de la liste
void afficherListe(Node* tete) {
    Node* temp = tete;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Programme principal
int main() {
    Node* tete = NULL;
    int n, val;

    printf("Entrez le nombre d’elements initialement dans la liste : ");
    scanf("%d", &n);

    printf("Entrez les %d elements (ils doivent etre donnes dans l’ordre croissant) :\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        insererTrie(&tete, val);
    }

    printf("Liste initiale triée : ");
    afficherListe(tete);

    printf("Entrez un element a inserer : ");
    scanf("%d", &val);

    insererTrie(&tete, val);

    printf("Liste apres insertion : ");
    afficherListe(tete);

    return 0;
}