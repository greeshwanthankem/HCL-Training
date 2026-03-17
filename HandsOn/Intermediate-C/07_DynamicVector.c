#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} Vector;

Vector* vector_create() {
    Vector *v = (Vector *)malloc(sizeof(Vector));
    v->capacity = 10;
    v->size = 0;
    v->data = (int *)malloc(v->capacity * sizeof(int));
    return v;
}

void vector_push(Vector *v, int value) {
    if (v->size >= v->capacity) {
        v->capacity *= 2;
        v->data = (int *)realloc(v->data, v->capacity * sizeof(int));
    }
    v->data[v->size++] = value;
}

int vector_pop(Vector *v) {
    if (v->size > 0) {
        return v->data[--v->size];
    }
    printf("Error: Vector is empty!\n");
    return -1;
}

void vector_resize(Vector *v, int newSize) {
    if (newSize < v->size) {
        v->size = newSize;
    } else if (newSize > v->capacity) {
        v->capacity = newSize;
        v->data = (int *)realloc(v->data, v->capacity * sizeof(int));
        v->size = newSize;
    }
}

void vector_print(Vector *v) {
    printf("Vector: ");
    for (int i = 0; i < v->size; i++) {
        printf("%d ", v->data[i]);
    }
    printf("(Size: %d, Capacity: %d)\n", v->size, v->capacity);
}

void vector_free(Vector *v) {
    free(v->data);
    free(v);
}

int main() {
    Vector *vec = vector_create();
    
    printf("=== Dynamic Vector API Demo ===\n\n");
    
    printf("Pushing elements: 10, 20, 30, 40, 50\n");
    vector_push(vec, 10);
    vector_push(vec, 20);
    vector_push(vec, 30);
    vector_push(vec, 40);
    vector_push(vec, 50);
    vector_print(vec);
    
    printf("\nPopping element: %d\n", vector_pop(vec));
    vector_print(vec);
    
    printf("\nResizing to 8 elements\n");
    vector_resize(vec, 8);
    vector_print(vec);
    
    printf("\nPushing more elements: 60, 70, 80\n");
    vector_push(vec, 60);
    vector_push(vec, 70);
    vector_push(vec, 80);
    vector_print(vec);
    
    vector_free(vec);
    return 0;
}
