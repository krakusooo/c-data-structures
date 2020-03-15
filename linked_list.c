#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* create_node(int data) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;
    return node;
}

void insert_front(Node** head, int data) {
    Node* node = create_node(data);
    node->next = *head;
    *head = node;
}

void print_list(Node* head) {
    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    Node* head = NULL;
    insert_front(&head, 3);
    insert_front(&head, 2);
    insert_front(&head, 1);
    print_list(head);
    return 0;
}
