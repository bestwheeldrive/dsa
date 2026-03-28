#include<stdio.h>
#include<stdlib.h>
struct SLL{
    char usn[11];
    char name[30];
    char branch[4];
    int sem;
    char phno[11];
    struct SLL *link;
};
typedef struct SLL node;
node *start=NULL;
node *getnode(){
    node *newnode;
    newnode = (node*)malloc(sizeof(node));
    if(newnode == NULL)
        printf("Memory overflow");
    else{
        printf("\n Enter USN, Name, Branch, Semester, Phone Number\n");
        scanf("%s %s %s %d %s", newnode->usn, newnode->name, newnode->branch,
              &newnode->sem, newnode->phno);
        newnode->link = NULL;
        return newnode;
    }
    return NULL;
}
void insert_front(){
    node *nn = getnode();
    if(nn != NULL) {
        nn->link = start;
        start = nn;
    }
}
void delete_front(){
    node *temp;
    if(start == NULL)
        printf("\n List is empty");
    else{
        temp = start;
        start = start->link;
        free(temp);
    }
}
void insert_end(){
    node *nn = getnode();
    if(nn != NULL) {
        if(start == NULL)
            start = nn;
        else {
            node *temp = start;
            while(temp->link != NULL)
                temp = temp->link;
            temp->link = nn;
        }
    }
}
void delete_end(){
    if(start == NULL){
        printf("\n Empty list");
        return;
    }
    node *temp = start, *prev = NULL;
    if(start->link == NULL){
        start = NULL;
    }
    else{
        while(temp->link != NULL){
            prev = temp;
            temp = temp->link;
        }
        prev->link = NULL;
    }
    free(temp);
}
void display(){
    int count = 0;
    node *temp = start;
    if(start == NULL)
        printf("\n Empty list");
    else{
        printf("\n%-11s %-20s %-6s %-4s %-10s", "USN", "Name", "Branch", "Sem", "Phone No.");
        while(temp != NULL){
            printf("\n%-11s %-20s %-6s %-4d %-10s", temp->usn, temp->name, temp->branch,
                   temp->sem, temp->phno);
            count++;
            temp = temp->link;
        }
        printf("\n\n Number of nodes is %d", count);
    }
}
int main(){
    int n, m, i;
    while(1){
        printf("\n\n Enter 1: Insert at front\n 2: Insert at end\n 3: Delete from front\n 4: Delete from end\n 5: Display\n 6: Exit\n");
        scanf("%d", &m);
        switch(m){
            case 1:
                printf("\n Enter number of nodes to insert at front: ");
                scanf("%d", &n);
                for(i = 0; i < n; i++)
                    insert_front();
                break;
            case 2:
                insert_end();
                break;
            case 3:
                delete_front();
                break;
            case 4:
                delete_end();
                break;
            case 5:
                display();
                break;
            case 6:
                return 0;
            default:
                printf("\n Invalid option! Please try again.");
        }
    }
}
