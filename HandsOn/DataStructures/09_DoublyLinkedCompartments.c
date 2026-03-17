#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Compartment {
    int seatCount;
    struct Compartment *prev;
    struct Compartment *next;
} Compartment;

Compartment* createCompartment(int seats) {
    Compartment *node = (Compartment *)malloc(sizeof(Compartment));
    node->seatCount = seats;
    node->prev = node->next = NULL;
    return node;
}

void addFront(Compartment **head, int seats) {
    Compartment *newNode = createCompartment(seats);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    newNode->next = *head;
    (*head)->prev = newNode;
    *head = newNode;
}

void addEnd(Compartment **head, int seats) {
    Compartment *newNode = createCompartment(seats);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Compartment *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void removeAt(Compartment **head, int position) {
    if (*head == NULL || position < 1) return;

    Compartment *temp = *head;
    int idx = 1;
    while (temp != NULL && idx < position) {
        temp = temp->next;
        idx++;
    }
    if (temp == NULL) return;

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        *head = temp->next;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);
}

void displayForward(Compartment *head) {
    printf("Forward: ");
    while (head != NULL) {
        printf("[%d] <-> ", head->seatCount);
        head = head->next;
    }
    printf("NULL\n");
}

void displayBackward(Compartment *head) {
    if (head == NULL) {
        printf("Backward: NULL\n");
        return;
    }
    while (head->next != NULL) {
        head = head->next;
    }
    printf("Backward: ");
    while (head != NULL) {
        printf("[%d] <-> ", head->seatCount);
        head = head->prev;
    }
    printf("NULL\n");
}

int main() {
    Compartment *train = NULL;

    addEnd(&train, 40);
    addEnd(&train, 35);
    addEnd(&train, 30);
    addEnd(&train, 25);

    printf("After adding compartments at end:\n");
    displayForward(train);
    displayBackward(train);

    addFront(&train, 50);
    printf("\nAfter adding a compartment at front:\n");
    displayForward(train);
    displayBackward(train);

    printf("\nRemoving compartment at position 3...\n");
    removeAt(&train, 3);
    displayForward(train);
    displayBackward(train);

    return 0;
}
