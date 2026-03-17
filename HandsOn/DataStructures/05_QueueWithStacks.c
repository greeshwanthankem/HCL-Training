#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE];
    int top;
} Stack;

void initStack(Stack *s) { s->top = -1; }

int isEmpty(Stack *s) { return s->top == -1; }

int isFull(Stack *s) { return s->top == MAX_SIZE - 1; }

void push(Stack *s, int value) {
    if (!isFull(s)) {
        s->data[++s->top] = value;
    }
}

int pop(Stack *s) {
    if (isEmpty(s)) return -1;
    return s->data[s->top--];
}

typedef struct {
    Stack inStack;
    Stack outStack;
} QueueWithStacks;

void initQueue(QueueWithStacks *q) {
    initStack(&q->inStack);
    initStack(&q->outStack);
}

void enqueue(QueueWithStacks *q, int value) {
    push(&q->inStack, value);
}

int dequeue(QueueWithStacks *q) {
    if (isEmpty(&q->outStack)) {
        while (!isEmpty(&q->inStack)) {
            push(&q->outStack, pop(&q->inStack));
        }
    }
    return pop(&q->outStack);
}

int isQueueEmpty(QueueWithStacks *q) {
    return isEmpty(&q->inStack) && isEmpty(&q->outStack);
}

int main() {
    QueueWithStacks q;
    initQueue(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Dequeue: %d\n", dequeue(&q));
    printf("Dequeue: %d\n", dequeue(&q));

    enqueue(&q, 40);
    enqueue(&q, 50);

    while (!isQueueEmpty(&q)) {
        printf("Dequeue: %d\n", dequeue(&q));
    }

    printf("Queue empty\n");
    return 0;
}
