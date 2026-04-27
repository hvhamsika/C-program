#include <stdio.h>
#include <string.h>

struct Book {
    char name[30];
    int issued; // 0 = available, 1 = issued
};

int main() {
    struct Book b[10];
    int count = 0;
    int choice, i;

    while (1) {
        printf("\n--- Library Menu ---\n");
        printf("1. Add Book\n");
        printf("2. View Books\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter book name: ");
            scanf("%s", b[count].name);

            b[count].issued = 0;
            count++;
            printf("Book added!\n");
        }

        else if (choice == 2) {
            printf("\n--- Book List ---\n");
            for (i = 0; i < count; i++) {
                printf("%d. %s [%s]\n",
                       i + 1,
                       b[i].name,
                       b[i].issued ? "Issued" : "Available");
            }
        }

        else if (choice == 3) {
            int num;
            printf("Enter book number to issue: ");
            scanf("%d", &num);

            if (num >= 1 && num <= count) {
                if (b[num - 1].issued == 0) {
                    b[num - 1].issued = 1;
                    printf("Book issued!\n");
                } else {
                    printf("Already issued!\n");
                }
            } else {
                printf("Invalid number!\n");
            }
        }

        else if (choice == 4) {
            int num;
            printf("Enter book number to return: ");
            scanf("%d", &num);

            if (num >= 1 && num <= count) {
                if (b[num - 1].issued == 1) {
                    b[num - 1].issued = 0;
                    printf("Book returned!\n");
                } else {
                    printf("Book was not issued!\n");
                }
            } else {
                printf("Invalid number!\n");
            }
        }

        else if (choice == 5) {
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}