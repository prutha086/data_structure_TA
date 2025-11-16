#30

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};


struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}


struct Node* insert(struct Node* root, int val) {
    if (root == NULL)
        return createNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}


void printInRange(struct Node* root, int low, int high) {
    if (root == NULL)
        return;

    
    if (root->data > low)
        printInRange(root->left, low, high);

   
    if (root->data >= low && root->data <= high)
        printf("%d ", root->data);

  
    if (root->data < high)
        printInRange(root->right, low, high);
}

int main() {
    struct Node* root = NULL;
    int n, val, low, high;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("\nEnter range (low high): ");
    scanf("%d %d", &low, &high);

    printf("Nodes in range [%d, %d]: ", low, high);
    printInRange(root, low, high);

    return 0;
}