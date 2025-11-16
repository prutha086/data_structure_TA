#32

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node *root = NULL;


struct Node* createNode(int val) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}


struct Node* insert(struct Node *root, int val) {
    if (root == NULL)
        return createNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}


void preorder(struct Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}


void postorder(struct Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}


void BFS(struct Node *root) {
    if (root == NULL) return;

    struct Node *queue[50];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        struct Node *curr = queue[front++];
        printf("%d ", curr->data);

        if (curr->left != NULL)
            queue[rear++] = curr->left;
        if (curr->right != NULL)
            queue[rear++] = curr->right;
    }
}


void DFS(struct Node *root) {
    preorder(root);
}


void mirror(struct Node *root) {
    if (root == NULL)
        return;
    struct Node *temp;
    mirror(root->left);
    mirror(root->right);
    temp = root->left;
    root->left = root->right;
    root->right = temp;
}


struct Node* findParent(struct Node *root, int val) {
    if (root == NULL || root->data == val)
        return NULL;
    if ((root->left && root->left->data == val) || (root->right && root->right->data == val))
        return root;
    if (val < root->data)
        return findParent(root->left, val);
    else
        return findParent(root->right, val);
}


void printChildren(struct Node *root, int val) {
    if (root == NULL)
        return;
    if (root->data == val) {
        if (root->left)
            printf("Left Child: %d\n", root->left->data);
        else
            printf("Left Child: None\n");

        if (root->right)
            printf("Right Child: %d\n", root->right->data);
        else
            printf("Right Child: None\n");
        return;
    }
    if (val < root->data)
        printChildren(root->left, val);
    else
        printChildren(root->right, val);
}


void findSibling(struct Node *root, int val) {
    struct Node *parent = findParent(root, val);
    if (parent == NULL) {
        printf("No parent or node not found.\n");
        return;
    }
    if (parent->left && parent->left->data == val && parent->right)
        printf("Sibling: %d\n", parent->right->data);
    else if (parent->right && parent->right->data == val && parent->left)
        printf("Sibling: %d\n", parent->left->data);
    else
        printf("No sibling.\n");
}

void findGrandParent(struct Node *root, int val) {
    struct Node *parent = findParent(root, val);
    if (parent == NULL) {
        printf("No parent, hence no grandparent.\n");
        return;
    }
    struct Node *grandParent = findParent(root, parent->data);
    if (grandParent)
        printf("Grandparent: %d\n", grandParent->data);
    else
        printf("No grandparent.\n");
}

void findUncle(struct Node *root, int val) {
    struct Node *parent = findParent(root, val);
    if (parent == NULL) {
        printf("No parent, hence no uncle.\n");
        return;
    }
    struct Node *grandParent = findParent(root, parent->data);
    if (grandParent == NULL) {
        printf("No grandparent, hence no uncle.\n");
        return;
    }

    if (grandParent->left && grandParent->left->data == parent->data && grandParent->right)
        printf("Uncle: %d\n", grandParent->right->data);
    else if (grandParent->right && grandParent->right->data == parent->data && grandParent->left)
        printf("Uncle: %d\n", grandParent->left->data);
    else
        printf("No uncle.\n");
}

int main() {
    int ch, val;
    do {
        printf("\n----- BST MENU -----\n");
        printf("1. Insert\n2. Inorder\n3. Preorder\n4. Postorder\n");
        printf("5. BFS\n6. DFS\n7. Mirror\n8. Children\n");
        printf("9. Sibling\n10. Parent\n11. Grandparent\n12. Uncle\n13. Exit\n");
        printf("--------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter data to insert: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;

            case 2:
                printf("Inorder: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Preorder: ");
                preorder(root);
                printf("\n");
                break;

            case 4:
                printf("Postorder: ");
                postorder(root);
                printf("\n");
                break;

            case 5:
                printf("BFS: ");
                BFS(root);
                printf("\n");
                break;

            case 6:
                printf("DFS (Preorder): ");
                DFS(root);
                printf("\n");
                break;

            case 7:
                mirror(root);
                printf("Tree mirrored.\n");
                break;

            case 8:
                printf("Enter node value: ");
                scanf("%d", &val);
                printChildren(root, val);
                break;

            case 9:
                printf("Enter node value: ");
                scanf("%d", &val);
                findSibling(root, val);
                break;

            case 10:
                printf("Enter node value: ");
                scanf("%d", &val);
                {
                    struct Node *p = findParent(root, val);
                    if (p)
                        printf("Parent: %d\n", p->data);
                    else
                        printf("Parent not found.\n");
                }
                break;

            case 11:
                printf("Enter node value: ");
                scanf("%d", &val);
                findGrandParent(root, val);
                break;

            case 12:
                printf("Enter node value: ");
                scanf("%d", &val);
                findUncle(root, val);
                break;

            case 13:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (ch != 13);

    return 0;
}