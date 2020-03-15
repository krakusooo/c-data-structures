#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct {
    int data[MAX];
    int top;
} Stack;

void init(Stack* s) { s->top = -1; }
int is_empty(Stack* s) { return s->top == -1; }
int is_full(Stack* s) { return s->top == MAX - 1; }

void push(Stack* s, int val) {
    if (!is_full(s)) s->data[++s->top] = val;
}

int pop(Stack* s) {
    if (!is_empty(s)) return s->data[s->top--];
    return -1;
}

int main() {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    printf("Pop: %d\n", pop(&s));
    printf("Pop: %d\n", pop(&s));
    return 0;
}
