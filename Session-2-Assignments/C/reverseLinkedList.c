#include <stdio.h>

struct Node {
    int data;
    struct Node *next;
};

void printLinkedList(struct Node *head) {
    
    while (head != NULL){
        printf("%d -> ", head->data);
        head = head->next;
    }
    
    printf("NULL \n");
}

int main()
{
 
    struct Node third = {30, NULL};
    struct Node second = {20, &third};
    struct Node first = {10, &second};
    
    struct Node *curr = &first;
    struct Node *prev = NULL;
    struct Node *next = NULL;
    
    printLinkedList(curr);
    
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    
    curr = prev;
    
    printLinkedList(curr);
    
    
    
    

    


}