
#include <stdio.h>
#include <stdlib.h>

// Structure of a node in BST
struct Node {
    int data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node *createNode(int value) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));

    // Check memory allocation
    if (n == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    n->data = value;
    n->left = n->right = NULL;

    return n;
}

// Function to insert a node into BST
struct Node *insert(struct Node *root, int value) {

    // If tree is empty, create a new node
    if (root == NULL)
        return createNode(value);

    // Insert value in the left subtree
    if (value < root->data)
        root->left = insert(root->left, value);

    // Insert value in the right subtree
    else if (value > root->data)
        root->right = insert(root->right, value);

    // Duplicate values are not allowed
    else
        printf("%d already exists, skipped\n", value);

    return root;
}

// Preorder Traversal: Root -> Left -> Right
void preorder(struct Node *root) {
    if (root == NULL) return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// Inorder Traversal: Left -> Root -> Right
void inorder(struct Node *root) {
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// Postorder Traversal: Left -> Right -> Root
void postorder(struct Node *root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

// Main function
int main() {
    struct Node *root = NULL;
    int n, value;

    // Accept number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Accept elements and insert into BST
    printf("Enter %d elements: ", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    // Display all three traversals
    printf("\nPreorder : ");
    preorder(root);

    printf("\nInorder  : ");
    inorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\n");

    return 0;
}
