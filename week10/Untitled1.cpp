// Define the Node struct
#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node* next;
};

// Function to calculate the length of a linked list
int getLength(struct Node* head) {
    int length = 0;
    struct Node* current = head;

    // Traverse the linked list and count the number of nodes
    while (current != NULL) {
        length++;
        current = current->next;
    }

    return length;
}