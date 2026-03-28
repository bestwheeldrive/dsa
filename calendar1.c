#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct {
    char *day;
    int date;
    char *activity;
} calendar;
calendar* create_and_read() {
    calendar *week = (calendar*)calloc(7, sizeof(calendar));
    char day[20], activity[20];
    for (int i=0; i<7; i++) {
        printf("Enter day %d (format: day date activity): ", i+1);
        scanf("%s %d %s", day, &week[i].date, activity);
        week[i].day = strdup(day); //strdup used to copy ip string and store in dyn alloc
        week[i].activity = strdup(activity);
    }
    return week;
}
void display(calendar *week) {
    printf("\nDay\tDate\tActivity\n");
    for (int i=0; i<7; i++)
        printf("%s\t%d\t%s\n", week[i].day, week[i].date, week[i].activity);
}
int main() {
    int choice;
    calendar *week = NULL;
    while (1) {
        printf("\n1. Create & Read\n2. Display\n3. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice==1) week = create_and_read();
        else if (choice==2) {
            if (week) {
                display(week);
            } else {
                printf("No calendar created.\n");
            }
        } else if (choice==3) break;
        else printf("Invalid choice\n");
    }
    free(week);
    return 0;
}