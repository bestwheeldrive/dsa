#include <stdio.h>
#include <stdlib.h>
#include <math.h>
// Node structure
typedef struct Node {
    int coeff, pow_x, pow_y, pow_z;
    struct Node* next;
} Node;
// Create a new node
Node* createNode(int coeff, int px, int py, int pz) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coeff = coeff;
    newNode->pow_x = px;
    newNode->pow_y = py;
    newNode->pow_z = pz;
    newNode->next = newNode;
    return newNode;
}
// Insert a node
void insertNode(Node** head, int coeff, int px, int py, int pz) {
    Node* newNode = createNode(coeff, px, py, pz);
    if (!*head) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != *head) temp = temp->next;
    temp->next = newNode;
    newNode->next = *head;
}
// Display polynomial
void displayPoly(Node* head) {
    if (!head) {
        printf("0\n");
        return;
    }
    Node* temp = head;
    do {
        printf("%+d*x^%d*y^%d*z^%d ", temp->coeff, temp->pow_x, temp->pow_y, temp->pow_z);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}
// Evaluate polynomial
int evaluatePoly(Node* head, int x, int y, int z) {
    int result = 0;
    Node* temp = head;
    if (!head) return 0;
    do {
        result += temp->coeff * pow(x, temp->pow_x) * pow(y, temp->pow_y) * pow(z, temp->pow_z);
        temp = temp->next;
    } while (temp != head);
    return result;
}
// Add two polynomials
Node* addPolynomials(Node* poly1, Node* poly2) {
    Node* sum = NULL;
    Node* temp1 = poly1;
    if (poly1) {
        do {
            insertNode(&sum, temp1->coeff, temp1->pow_x, temp1->pow_y, temp1->pow_z);
            temp1 = temp1->next;
        } while (temp1 != poly1);
    }
    if (poly2) {
        Node* temp2 = poly2;
        do {
            Node* temp = sum;
            int found = 0;
            if (sum) {
                do {
                    if (temp->pow_x == temp2->pow_x && temp->pow_y == temp2->pow_y && temp->pow_z == temp2->pow_z) {
                        temp->coeff += temp2->coeff;
                        found = 1;
                        break;
                    }
                    temp = temp->next;
                } while (temp != sum);
            }
            if (!found) insertNode(&sum, temp2->coeff, temp2->pow_x, temp2->pow_y, temp2->pow_z);
            temp2 = temp2->next;
        } while (temp2 != poly2);
    }
    return sum;
}
int main() {
    Node *poly1 = NULL, *poly2 = NULL, *polysum = NULL;
    // Polynomial 1: 6x^2y^2z^2 - 4yz^5 + 3x^3yz + 2xy^5z - 2xyz^3
    insertNode(&poly1, 6, 2, 2, 2);
    insertNode(&poly1, -4, 0, 1, 5);
    insertNode(&poly1, 3, 3, 1, 1);
    insertNode(&poly1, 2, 1, 5, 1);
    insertNode(&poly1, -2, 1, 1, 3);
    // Polynomial 2: 5x^2y^2z^2 + 3xyz
    insertNode(&poly2, 5, 2, 2, 2);
    insertNode(&poly2, 3, 1, 1, 1);
    // Display the polynomials
    printf("Polynomial 1: ");
    displayPoly(poly1);
    printf("Polynomial 2: ");
    displayPoly(poly2);
    // Evaluate polynomial 1 for x=1, y=2, z=1
    printf("Evaluation of Polynomial 1 for x=1, y=2, z=1: %d\n", evaluatePoly(poly1, 1, 2, 1));
    // Add the two polynomials
    polysum = addPolynomials(poly1, poly2);
    printf("Sum of Polynomial 1 and Polynomial 2: ");
    displayPoly(polysum);
    return 0;
}