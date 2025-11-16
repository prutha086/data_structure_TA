#30

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ALPHABET_SIZE 26  

struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];
    int isEndOfWord;
};


struct TrieNode* createNode() {
    struct TrieNode* node = (struct TrieNode*)malloc(sizeof(struct TrieNode));
    node->isEndOfWord = 0;
    for (int i = 0; i < ALPHABET_SIZE; i++)
        node->children[i] = NULL;
    return node;
}


void insert(struct TrieNode* root, char word[]) {
    struct TrieNode* temp = root;
    for (int i = 0; word[i] != '\0'; i++) {
        int index = word[i] - 'a'; 
        if (temp->children[index] == NULL)
            temp->children[index] = createNode();
        temp = temp->children[index];
    }
    temp->isEndOfWord = 1;
}


int search(struct TrieNode* root, char word[]) {
    struct TrieNode* temp = root;
    for (int i = 0; word[i] != '\0'; i++) {
        int index = word[i] - 'a';
        if (temp->children[index] == NULL)
            return 0; 
        temp = temp->children[index];
    }
    return temp->isEndOfWord;
}

int main() {
    struct TrieNode* root = createNode();

    int n;
    char word[50], key[50];

    printf("Enter number of words to insert: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", word);
        insert(root, word);
    }

    printf("\nEnter word to search: ");
    scanf("%s", key);

    if (search(root, key))
        printf("'%s' is found in Trie.\n", key);
    else
        printf("'%s' is NOT found in Trie.\n", key);

    return 0;
}