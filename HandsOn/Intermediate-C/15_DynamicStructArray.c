#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    float price;
} Item;

typedef struct {
    Item *items;
    int count;
    int capacity;
} Inventory;

Inventory* createInventory(int size) {
    Inventory *inv = (Inventory *)malloc(sizeof(Inventory));
    inv->items = (Item *)malloc(size * sizeof(Item));
    inv->count = 0;
    inv->capacity = size;
    return inv;
}

void addItem(Inventory *inv, int id, char *name, float price) {
    if (inv->count >= inv->capacity) {
        printf("Inventory full! Cannot add more items.\n");
        return;
    }
    
    inv->items[inv->count].id = id;
    strcpy(inv->items[inv->count].name, name);
    inv->items[inv->count].price = price;
    inv->count++;
    printf("Item added successfully!\n");
}

void deleteItem(Inventory *inv, int id) {
    for (int i = 0; i < inv->count; i++) {
        if (inv->items[i].id == id) {
            for (int j = i; j < inv->count - 1; j++) {
                inv->items[j] = inv->items[j + 1];
            }
            inv->count--;
            printf("Item deleted successfully!\n");
            return;
        }
    }
    printf("Item not found!\n");
}

void displayInventory(Inventory *inv) {
    printf("\n=== Inventory ===\n");
    printf("%-5s %-20s %-10s\n", "ID", "Name", "Price");
    printf("%-5s %-20s %-10s\n", "---", "----", "-----");
    
    for (int i = 0; i < inv->count; i++) {
        printf("%-5d %-20s $%.2f\n", inv->items[i].id, inv->items[i].name, inv->items[i].price);
    }
}

void freeInventory(Inventory *inv) {
    free(inv->items);
    free(inv);
}

int main() {
    Inventory *inv = createInventory(10);
    
    printf("=== Dynamic Inventory Management ===\n\n");
    
    addItem(inv, 1, "Laptop", 999.99);
    addItem(inv, 2, "Mouse", 29.99);
    addItem(inv, 3, "Keyboard", 79.99);
    addItem(inv, 4, "Monitor", 299.99);
    
    displayInventory(inv);
    
    printf("\nDeleting item with ID 2...\n");
    deleteItem(inv, 2);
    
    displayInventory(inv);
    
    freeInventory(inv);
    printf("\nMemory freed successfully!\n");
    
    return 0;
}
