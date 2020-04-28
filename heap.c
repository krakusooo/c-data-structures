#include <stdio.h>
#define MAX 100

int heap[MAX], size = 0;

void swap(int* a, int* b) { int t = *a; *a = *b; *b = t; }

void push(int val) {
    heap[++size] = val;
    int i = size;
    while (i > 1 && heap[i] > heap[i/2]) {
        swap(&heap[i], &heap[i/2]);
        i /= 2;
    }
}

int pop() {
    int top = heap[1];
    heap[1] = heap[size--];
    int i = 1;
    while (1) {
        int largest = i, l = 2*i, r = 2*i+1;
        if (l <= size && heap[l] > heap[largest]) largest = l;
        if (r <= size && heap[r] > heap[largest]) largest = r;
        if (largest == i) break;
        swap(&heap[i], &heap[largest]);
        i = largest;
    }
    return top;
}

int main() {
    push(3); push(10); push(7); push(1); push(8);
    while (size > 0) printf("%d ", pop());
    printf("\n");
    return 0;
}
