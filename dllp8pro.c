#include <stdio.h>
#include <stdlib.h>
struct DList{
    int ssn;
    char name[20];
    char desg[20];
    char dept[20];
    int sal;
    char phno[11];
    struct DList *left, *right;
};
typedef struct DList dnode;
dnode *start = NULL;
dnode *getnode(){
    dnode *newnode = (dnode*)malloc(sizeof(dnode));
    if(newnode == NULL){
        printf("Memory Overflow\n");
    }
    else{
        printf("\nEnter SSN, Name, Designation, Department, Salary, Phone Number:\n");
        scanf("%d %s %s %s %d %s", &newnode->ssn, newnode->name, newnode->desg, 
                                   newnode->dept, &newnode->sal, newnode->phno);
        newnode->left = newnode->right = NULL;
    }
    return newnode;
}
void insert_front(){
    dnode *nn = getnode();
    if(start == NULL){
        start = nn;
    }
    else{
        nn->right = start;
        start->left = nn;
        start = nn;
    }
}
void delete_front(){
    dnode *temp = start;
    if(start == NULL){
        printf("\nList is empty\n");
    }
    else if(start->right == NULL){
        start = NULL;
        free(temp);
    }
    else{
        start = start->right;
        start->left = NULL;
        free(temp);
    }
}
void insert_end(){
    dnode *nn, *temp;
    nn = getnode();
    if(start == NULL){
        start = nn;
    }
    else{
        temp = start;
        while(temp->right != NULL)
            temp = temp->right;
        temp->right = nn;
        nn->left = temp;
    }
}
void delete_end(){
    dnode *temp = start;
    if(start == NULL){
        printf("\nList is empty\n");
    }
    else if(start->right == NULL){
        start = NULL;
        free(temp);
    }
    else{
        while(temp->right != NULL)
            temp = temp->right;
        temp->left->right = NULL;
        free(temp);
    }
}
void traverse(){
    int c = 0;
    dnode *temp = start;
    if(start == NULL){
        printf("\nList is empty\n");
    }
    else{
        printf("\nThe details are:\n");
        printf("SSN\tName\tDesignation\tDepartment\tSalary\tPhone Number\n");
        while(temp != NULL){
            printf("%d\t%s\t%s\t%s\t%d\t%s\n", temp->ssn, temp->name, temp->desg, temp->dept, temp->sal, temp->phno);
            c++;
            temp = temp->right;
        }
    }
    printf("\nNumber of nodes: %d\n", c);
}
int main(){
    int n, m;
    while(1){
        printf("\n1: Create List\n2: Insert at Front\n3: Insert at End\n4: Delete from Front\n5: Delete from End\n6: Display\n7: Exit\n");
        scanf("%d", &m);
        switch(m){
            case 1:
                printf("\nEnter number of nodes: ");
                scanf("%d", &n);
                for(int i = 0; i < n; i++)
                    insert_end();
                break;
            case 2: insert_front();break;
            case 3: insert_end();break;
            case 4: delete_front();break;
            case 5: delete_end();break;
            case 6: traverse();break;
            default:exit(0);break;
        }
    }
    return 0;
}
