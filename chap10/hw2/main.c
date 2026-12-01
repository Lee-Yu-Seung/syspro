#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void addq(struct node *head, struct node *tail, int data) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL) {
        return;
    }
    new_node->data = data;
    new_node->next = NULL;

    if (head->next == NULL) {
        head->next = new_node;
        tail->next = new_node;
    } else {
        tail->next->next = new_node;
        tail->next = new_node;
    }
}

int delete(struct node *head, struct node *tail) {
    if (head->next == NULL) {
        return -1;
    }
    struct node *temp = head->next;
    int data = temp->data;
    head->next = temp->next;

    if (head->next == NULL) {
        tail->next = NULL;
    }

    free(temp);
    return data;
}

int main(void) {
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *tail = (struct node *)malloc(sizeof(struct node));
    if (head == NULL || tail == NULL) {
        free(head);
        free(tail);
        return 1;
    }
    head->next = NULL;
    tail->next = NULL;

    int num;
    while (scanf("%d", &num) == 1 && num > 0) {
        addq(head, tail, num);
    }

    printf("Print queue");
    while (head->next != NULL) {
        printf("\n%d", delete(head, tail));
    }

    free(head);
    free(tail);
    return 0;
}
