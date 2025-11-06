#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

// Structure of Parse Tree Node
typedef struct Node {
    char symbol[MAX];
    struct Node *left;
    struct Node *middle;
    struct Node *right;
} Node;

// Function to create a new node
Node* createNode(char *sym) {
    Node *newNode = (Node*)malloc(sizeof(Node));
    strcpy(newNode->symbol, sym);
    newNode->left = newNode->middle = newNode->right = NULL;
    return newNode;
}

// Recursive function to build parse tree
Node* buildParseTree(char *input, int l, int r) {
    // Base Case: if substring length == 2 ("ab")
    if (r - l == 1 && input[l] == 'a' && input[r] == 'b') {
        Node *S = createNode("S");
        S->left = createNode("a");
        S->middle = createNode("b");
        return S;
    }

    // Recursive Case: "a S b"
    if (input[l] == 'a' && input[r] == 'b') {
        Node *S = createNode("S");
        S->left = createNode("a");
        S->right = createNode("b");
        S->middle = buildParseTree(input, l + 1, r - 1);
        return S;
    }

    return NULL; // invalid
}

// Print Parse Tree (Indented)
void printTree(Node *root, int level) {
    if (root == NULL) return;

    for (int i = 0; i < level; i++) printf("   ");
    printf("%s\n", root->symbol);

    printTree(root->left, level + 1);
    printTree(root->middle, level + 1);
    printTree(root->right, level + 1);
}

int main() {
    char input[MAX];
    printf("Enter string to parse (Grammar: S -> aSb | ab): ");
    scanf("%s", input);

    int n = strlen(input);
    Node *tree = buildParseTree(input, 0, n - 1);

    if (tree) {
        printf("\nParse Tree:\n");
        printTree(tree, 0);
    } else {
        printf("String is not derivable from grammar.\n");
    }
    return 0;
}