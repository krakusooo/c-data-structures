#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct { int data[MAX]; int front, rear; } Queue;
void init(Queue* q) { q->front = q->rear = -1; }
int is_empty(Queue* q) { return q->front == -1; }
void enqueue(Queue* q, int val) {
    if (q->rear == MAX-1) return;
    if (is_empty(q)) q->front = 0;
    q->data[++q->rear] = val;
}
int dequeue(Queue* q) {
    if (is_empty(q)) return -1;
    int val = q->data[q->front];
    if (q->front == q->rear) q->front = q->rear = -1;
    else q->front++;
    return val;
}
int main() {
    Queue q; init(&q);
    enqueue(&q, 10); enqueue(&q, 20); enqueue(&q, 30);
    printf("%d\n", dequeue(&q));
    printf("%d\n", dequeue(&q));
    return 0;
}
