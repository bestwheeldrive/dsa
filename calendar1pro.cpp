#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    char *day;
    int date;
    char *activity;
} calendar;
calendar* create() {
    calendar *week = (calendar*)calloc(7, sizeof(calendar));
    printf("Calendar created successfully.\n");
    return week;
}
void read(calendar *week) {
    if (!week) { printf("Calendar not created.\n"); return; }
    char day[20], activity[20];
    for (int i = 0; i < 7; i++) {
        printf("Enter day %d (format: day date activity): ", i + 1);
        scanf("%s %d %s", day, &week[i].date, activity);
        week[i].day = strdup(day);
        week[i].activity = strdup(activity);
    }
}
void display(const calendar *week) {
    if (!week) { printf("Calendar not created.\n"); return; }
    printf("\nDay\tDate\tActivity\n");
    for (int i = 0; i < 7; i++)
        printf("%s\t%d\t%s\n", week[i].day, week[i].date, week[i].activity);
}
int main() {
    int choice;
    calendar *week = NULL;
    while (1) {
        printf("\n1. Create\n2. Read\n3. Display\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) week = create();
        else if (choice == 2) read(week);
        else if (choice == 3) display(week);
        else if (choice == 4) break;
        else printf("Invalid choice.\n");
    }
    return 0;
}