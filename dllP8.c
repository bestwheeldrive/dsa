#include <stdio.h>
#include <stdlib.h>

struct DList
{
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

dnode *create_node()
{
    dnode *newnode = (dnode*)malloc(sizeof(dnode));
    if(!newnode)
    {
        printf("Memory Overflow\n");
        return NULL;
    }
    printf("\n Enter SSN, Name, Designation, Department, Salary, Phone Number:\n");
    scanf("%d %s %s %s %d %s", &newnode->ssn, newnode->name, newnode->desg, 
                               newnode->dept, &newnode->sal, newnode->phno);
    newnode->left = newnode->right = NULL;
    return newnode;
}

void insert_front()
{
    dnode *nn = create_node();
    if(nn)
    {
        nn->right = start;
        if(start) start->left = nn;
        start = nn;
    }
}

void delete_front()
{
    if(!start) printf("\nList is empty\n");
    else
    {
        dnode *temp = start;
        start = start->right;
        if(start) start->left = NULL;
        free(temp);
    }
}

void insert_end()
{
    dnode *nn = create_node();
    if(!nn) return;
    if(!start) start = nn;
    else
    {
        dnode *temp = start;
        while(temp->right) temp = temp->right;
        temp->right = nn;
        nn->left = temp;
    }
}

void delete_end()
{
    if(!start) printf("\nList is empty\n");
    else if(!start->right)
    {
        free(start);
        start = NULL;
    }
    else
    {
        dnode *temp = start;
        while(temp->right) temp = temp->right;
        temp->left->right = NULL;
        free(temp);
    }
}

void display()
{
    if(!start) printf("\nList is empty\n");
    else
    {
        int count = 0;
        printf("\nSSN\tName\tDesignation\tDepartment\tSalary\tPhone\n");
        for(dnode *temp = start; temp; temp = temp->right, count++)
            printf("%d\t%s\t%s\t%s\t%d\t%s\n", temp->ssn, temp->name, temp->desg, 
                   temp->dept, temp->sal, temp->phno);
        printf("\nNumber of nodes: %d\n", count);
    }
}

int main()
{
    int choice, n;
    while(1)
    {
        printf("\n1: Create List\n2: Insert at Front\n3: Insert at End\n4: Delete from Front\n5: Delete from End\n6: Display\n7: Exit\n");
        scanf("%d", &choice);
        
        switch(choice)
        {
            case 1:
                printf("\nEnter number of nodes: ");
                scanf("%d", &n);
                for(int i = 0; i < n; i++) insert_end();
                break;
            case 2: insert_front(); break;
            case 3: insert_end(); break;
            case 4: delete_front(); break;
            case 5: delete_end(); break;
            case 6: display(); break;
            case 7: exit(0);
            default: printf("Invalid option, try again.\n");
        }
    }
    return 0;
}
