
#include <stdio.h>      // For printf() and scanf()
#include <stdlib.h>     // For malloc() and free()

// Define structure of a node
struct node {
    int data;           // Stores the value
    struct node *next;  // Stores address of next node
};

struct node *head = NULL;  // Initially stack is empty

// Function to insert an element
void push(int val) {
    struct node *newnode;  // Create node pointer

    newnode = malloc(sizeof(struct node)); // Allocate memory

    newnode->data = val;    // Store value in node
    newnode->next = head;   // Link new node to previous top
    head = newnode;         // Make new node the top
}

// Function to delete an element
void pop() {
    struct node *temp;      // Temporary pointer

    if (head == NULL) {     // Check if stack is empty
        printf("\nStack is empty");
        return;             // Exit function
    }

    temp = head;            // Store top node address
    head = head->next;      // Move head to next node

    printf("\nPopped element is %d", temp->data);

    free(temp);             // Release deleted node memory
}

// Function to display stack
void printlist() {
    struct node *temp = head; // Start from top node

    if (head == NULL) {       // Check empty stack
        printf("\nStack is empty");
        return;
    }

    printf("\nStack elements are:\n");

    while (temp != NULL) {    // Traverse until end
        printf("%d\n", temp->data); // Print node value
        temp = temp->next;    // Move to next node
    }
}

// Main function
int main() {
    int choice, val;          // Declare variables
    char ans;                 // Store user's answer

    do {
        printf("\n\tMain Menu");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice); // Read user's choice

        switch (choice) {     // Check selected option

            case 1:
                printf("\nEnter the element to push: ");
                scanf("%d", &val); // Read value
                push(val);         // Call push function
                break;

            case 2:
                pop();              // Call pop function
                break;

            case 3:
                printlist();        // Display stack
                break;

            case 4:
                printf("\nExiting program...");
                return 0;           // End program

            default:
                printf("\nInvalid choice!"); // Wrong choice
        }

        printf("\nDo you want to continue? (Y/N): ");
        scanf(" %c", &ans);         // Read Y or N

    } while (ans == 'Y' || ans == 'y'); // Repeat if Y

    return 0;                       // End successfully
}

