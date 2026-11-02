#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct LinkedList {
    struct Node* head;
};
void push_back(struct LinkedList* list, int newElement) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node)) ;
    new_node->data = newElement ;
    new_node->next = NULL;

    if (list->head == NULL) {
        list->head = new_node;
        return;
    }

    struct Node* temp = list->head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = new_node;
}
void delete_first_node(struct LinkedList* list){
    if (list->head == NULL) {
        printf("The linked list is empty. Cannot delete the first node.\n");
        return;
    }
    struct Node* temp = list->head;
    list->head = list->head->next;
    free(temp);
}
// void delete_last_node(struct LinkedList* list) {
//     if (list->head == NULL) {
//         printf("The linked list is empty. Cannot delete the last node.\n");
//         return;
//     }
//     if (list->head->next == NULL) {
//         free(list->head);
//         list->head = NULL;
//         return;
//     }
//     struct Node* temp = list->head;
//     while (temp->next->next != NULL) {
//         temp = temp->next;
//     }
//     free(temp->next);
//     temp->next = NULL;
// }
void printList(struct LinkedList* list) {
    if (list->head == NULL) {
        printf("The linked list is empty.\n");
        return;
    }
    struct Node* temp = list->head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
// int main(){
//     struct Node* head = NULL ;
//     struct Node* n1 = (struct Node*)malloc(sizeof(struct Node)) ;
//     struct Node* n2 = (struct Node*)malloc(sizeof(struct Node)) ;
//     struct Node* n3 = (struct Node*)malloc(sizeof(struct Node)) ;
//     n1->data = 10 ;
//     n2->data = 20 ;
//     n3->data = 30 ;

//     n1->next = n2 ;
//     n2->next = n3 ;
//     n3->next = NULL ;

//     head = n1 ;
//     struct Node* temp = head ;
//     while(temp != NULL){
//         printf("%d",temp->data) ;
//         temp = temp->next ;
//     }
//     return 0 ;
//}