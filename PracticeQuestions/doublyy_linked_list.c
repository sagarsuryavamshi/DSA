#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};
void insert_at_beginning(struct Node** head_ref, int new_data) {
    if(head_ref == NULL) {
        printf("Error: LIST IS EMPTY.\n");
        return;
    }
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = new_data;
    new_node->prev = NULL;
    new_node->next = (*head_ref);
    if ((*head_ref) != NULL) {
        (*head_ref)->prev = new_node;
    }
    (*head_ref) = new_node;
}
void delete_first_node(struct Node** head_ref) {
    if (head_ref == NULL || *head_ref == NULL) {
        printf("Error: LIST IS EMPTY.\n");
        return;
    }
    struct Node* temp = *head_ref;
    *head_ref = (*head_ref)->next;
    if (*head_ref != NULL) {
        (*head_ref)->prev = NULL;
    }
    free(temp);
}
void delete_last_node(struct Node** head_ref) {
    if (head_ref == NULL || *head_ref == NULL) {
        printf("Error: LIST IS EMPTY.\n");
        return; 
    }
    struct Node* temp = *head_ref;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    if (temp->prev != NULL) {
        temp->prev->next = NULL;
    } else {
        *head_ref = NULL;
    }
    free(temp);
}
int main(){
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = 10;
    newNode->prev = NULL;
    newNode->next = NULL;

    free(newNode);
    return 0;
}