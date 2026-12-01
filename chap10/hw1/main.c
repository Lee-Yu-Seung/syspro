#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void push(struct node *top, int data) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL) {
        return;
    }
    new_node->data = data;
    new_node->next = top->next;
    top->next = new_node;
}

int pop(struct node *top) {
    if (top->next == NULL) {
        return -1;
    }
    struct node *temp = top->next;
    int data = temp->data;
    top->next = temp->next;
    free(temp);
    return data;
}

int main(void) {
    struct node *top = (struct node *)malloc(sizeof(struct node));
    if (top == NULL) {
        return 1;
    }
    top->next = NULL;

    int num;
    while (scanf("%d", &num) == 1 && num > 0) {
        push(top, num);
    }

    printf("Print stack");
    while (top->next != NULL) {
        printf("\n%d", pop(top));
    }

    free(top);
    return 0;
}
