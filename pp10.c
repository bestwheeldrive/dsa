#include <stdio.h>
#include <stdlib.h>

struct Tree {
    int info;
    struct Tree *left, *right;
};
typedef struct Tree tnode;

tnode *root = NULL;

tnode* createNode(int value) {
    tnode *newNode = (tnode *)malloc(sizeof(tnode));
    newNode->info = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void insert(int value) {
    tnode *newNode = createNode(value), *temp = root, *prev = NULL;
    if (!root) {
        root = newNode;
        return;
    }
    while (temp) {
        prev = temp;
        temp = (value < temp->info) ? temp->left : temp->right;
    }
    if (value < prev->info) prev->left = newNode;
    else prev->right = newNode;
}

void traverse(tnode *node, int order) {
    if (!node) return;
    if (order == 1) printf("%d\t", node->info); // Preorder
    traverse(node->left, order);
    if (order == 2) printf("%d\t", node->info); // Inorder
    traverse(node->right, order);
    if (order == 3) printf("%d\t", node->info); // Postorder
}

tnode* deleteKey(tnode *node, int key) {
    if (!node) return NULL;
    if (key < node->info) node->left = deleteKey(node->left, key);
    else if (key > node->info) node->right = deleteKey(node->right, key);
    else {
        if (!node->left) {
            tnode *temp = node->right;
            free(node);
            return temp;
        } else if (!node->right) {
            tnode *temp = node->left;
            free(node);
            return temp;
        }
        tnode *temp = node->right;
        while (temp->left) temp = temp->left;
        node->info = temp->info;
        node->right = deleteKey(node->right, temp->info);
    }
    return node;
}

int search(int key) {
    tnode *temp = root;
    while (temp) {
        if (key == temp->info) return 1;
        temp = (key < temp->info) ? temp->left : temp->right;
    }
    return 0;
}

void display(tnode *node, int level) {
    if (!node) return;
    display(node->right, level + 1);
    for (int i = 0; i < level; i++) printf("\t");
    printf("%d\n", node->info);
    display(node->left, level + 1);
}

int main() {
    int ch, key, n, value, i;
    while (1) {
        printf("\n1: Insert  2: Traverse  3: Search  4: Delete  5: Display Tree  6: Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("Enter value: ");
                    scanf("%d", &value);
                    insert(value);
                }
                break;
            case 2:
                printf("\nInorder:\t");
                traverse(root, 2);
                printf("\nPreorder:\t");
                traverse(root, 1);
                printf("\nPostorder:\t");
                traverse(root, 3);
                break;
            case 3:
                printf("Enter key to search: ");
                scanf("%d", &key);
                printf(search(key) ? "Key found\n" : "Key not found\n");
                break;
            case 4:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                if (search(key)) root = deleteKey(root, key);
                else printf("Key not found\n");
                break;
            case 5:
                printf("\nTree structure:\n");
                display(root, 0);
                break;
            case 6:
                return 0;
        }
    }
}
