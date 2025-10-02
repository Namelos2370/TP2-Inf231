#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

int main() {
    Node* tete = NULL;
    Node* temp = NULL;
    Node* dernier = NULL;
    int n, val, x;

    printf("Entrez le nombre d’elements dans la liste : ");
    scanf("%d", &n);

    // Création de la liste
    printf("Entrez les %d elements :\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);

        Node* nouveau = (Node*)malloc(sizeof(Node));
        nouveau->data = val;
        nouveau->next = NULL;

        if (tete == NULL) {
            tete = nouveau;
            dernier = nouveau;
        } else {
            dernier->next = nouveau;
            dernier = nouveau;
        }
    }

    // Affichage de la liste initiale
    printf("Liste initiale : ");
    temp = tete;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    // Lire l’élément à supprimer
    printf("Entrez la valeur a supprimer : ");
    scanf("%d", &x);

    // Supprimer les occurrences au début
    while (tete != NULL && tete->data == x) {
        Node* aSupprimer = tete;
        tete = tete->next;
        free(aSupprimer);
    }

    // Supprimer dans le reste de la liste
    temp = tete;
    Node* prev = NULL;
    while (temp != NULL) {
        if (temp->data == x) {
            prev->next = temp->next;
            free(temp);
            temp = prev->next;
        } else {
            prev = temp;
            temp = temp->next;
        }
    }

    // Affichage de la liste après suppression
    printf("Liste apres suppression de %d : ", x);
    temp = tete;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}