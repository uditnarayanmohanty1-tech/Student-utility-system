#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int marks;
};

int main() {
    struct Student s[5];
    int i, choice;

    while (1) {
        printf("\n1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            for (i = 0; i < 2; i++) {
                printf("Enter roll number: ");
                scanf("%d", &s[i].roll);
                printf("Enter name: ");
                scanf("%s", s[i].name);
                printf("Enter marks: ");
                scanf("%d", &s[i].marks);
            }
        }
        else if (choice == 2) {
            for (i = 0; i < 2; i++) {
                printf("\nRoll: %d", s[i].roll);
                printf("\nName: %s", s[i].name);
                printf("\nMarks: %d\n", s[i].marks);
            }
        }
        else if (choice == 3) {
            break;
        }
        else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
