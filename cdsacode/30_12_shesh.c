#32

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;


void createList() {
    int n, val;
    struct Node *newNode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &val);
        newNode->data = val;
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
}


void display() {
    struct Node *temp = head;
    if (temp == NULL) {
        printf("\nList is empty!\n");
        return;
    }
    printf("\nLinked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertEnd() {
    struct Node *newNode, *temp;
    int val;
    printf("Enter data to insert: ");
    scanf("%d", &val);
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}


void deleteNode() {
    int val;
    printf("Enter value to delete: ");
    scanf("%d", &val);

    struct Node *temp = head, *prev = NULL;

    while (temp != NULL && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
        printf("Node not found!\n");
    else {
        if (prev == NULL)
            head = temp->next;
        else
            prev->next = temp->next;
        free(temp);
        printf("Node deleted.\n");
    }
}

void reverse() {
    struct Node *prev = NULL, *curr = head, *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    printf("List reversed.\n");
}


void findMiddle() {
    struct Node *slow = head, *fast = head;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    printf("Middle element is: %d\n", slow->data);
}

void sortList() {
    struct Node *i, *j;
    int temp;
    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("List sorted.\n");
}


void detectLoop() {
    struct Node *slow = head, *fast = head;
    while (slow && fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            printf("Loop detected in list!\n");
            return;
        }
    }
    printf("No loop in list.\n");
}


void sumOfData() {
    struct Node *temp = head;
    int sum = 0;
    while (temp != NULL) {
        sum += temp->data;
        temp = temp->next;
    }
    printf("Sum of all elements = %d\n", sum);
}


void printOddEven() {
    struct Node *temp = head;
    printf("Odd elements: ");
    while (temp != NULL) {
        if (temp->data % 2 != 0)
            printf("%d ", temp->data);
        temp = temp->next;
    }

    temp = head;
    printf("\nEven elements: ");
    while (temp != NULL) {
        if (temp->data % 2 == 0)
            printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}


void mergeLists() {
    struct Node *list1 = NULL, *list2 = NULL, *merged = NULL, *temp;
    int n1, n2, val;

    printf("Enter no. of nodes in first list: ");
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) {
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &val);
        newNode->data = val;
        newNode->next = NULL;
        if (list1 == NULL)
            list1 = newNode;
        else {
            temp = list1;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    printf("Enter no. of nodes in second list: ");
    scanf("%d", &n2);
    for (int i = 0; i < n2; i++) {
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &val);
        newNode->data = val;
        newNode->next = NULL;
        if (list2 == NULL)
            list2 = newNode;
        else {
            temp = list2;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    
    struct Node *p = list1, *q = list2;
    while (p != NULL && q != NULL) {
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        if (p->data < q->data) {
            newNode->data = p->data;
            p = p->next;
        } else {
            newNode->data = q->data;
            q = q->next;
        }
        newNode->next = NULL;
        if (merged == NULL)
            merged = newNode;
        else {
            temp = merged;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    
    while (p != NULL || q != NULL) {
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        if (p != NULL) {
            newNode->data = p->data;
            p = p->next;
        } else {
            newNode->data = q->data;
            q = q->next;
        }
        newNode->next = NULL;
        temp = merged;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }

    printf("Merged list: ");
    temp = merged;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int ch;
    do {
        printf("\n----- LINKED LIST MENU -----\n");
        printf("1. Create list\n2. Insert node\n3. Delete node\n4. Reverse list\n");
        printf("5. Find middle\n6. Sort list\n7. Detect loop\n8. Sum of data\n");
        printf("9. Print odd & even data\n10. Merge two lists\n11. Display\n12. Exit\n");
        printf("-----------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: createList(); break;
            case 2: insertEnd(); break;
            case 3: deleteNode(); break;
            case 4: reverse(); break;
            case 5: findMiddle(); break;
            case 6: sortList(); break;
            case 7: detectLoop(); break;
            case 8: sumOfData(); break;
            case 9: printOddEven(); break;
            case 10: mergeLists(); break;
            case 11: display(); break;
            case 12: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 12);

    return 0;
}