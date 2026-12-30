#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STR 100
typedef struct {
    char name[MAX_STR];
    char phone[20];
    char email[MAX_STR];
} Contact;


void addContact(Contact **book, int *count, int *capacity);
void displayContacts(const Contact *book, int count);
void searchContact(const Contact *book, int count);
void deleteContact(Contact **book, int *count, int *capacity);
void readLine(char *buffer, int size);

int main() {
    int capacity = 2; 
    int count = 0;    
    int choice;

    
    Contact *contactBook = (Contact *)malloc(capacity * sizeof(Contact));
    if (contactBook == NULL) {
        printf("Initial memory allocation failed!\n");
        return 1;
    }

    while (1) {
        printf("\n--- CONTACT BOOK MENU ---\n");
        printf("1. Add Contact\n");
        printf("2. Display All Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n'); 
            continue;
        }
        while (getchar() != '\n'); 

        switch (choice) {
            case 1:
                addContact(&contactBook, &count, &capacity);
                break;
            case 2:
                displayContacts(contactBook, count);
                break;
            case 3:
                searchContact(contactBook, count);
                break;
            case 4:
                deleteContact(&contactBook, &count, &capacity);
                break;
            case 5:
                free(contactBook); 
                printf("Memory freed. Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice! Please select between 1 and 5.\n");
        }
    }
}


void readLine(char *buffer, int size) {
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0'; 
    }
}


void addContact(Contact **book, int *count, int *capacity) {
    if (*count == *capacity) {
        int newCapacity = (*capacity) * 2;
        Contact *temp = (Contact *)realloc(*book, newCapacity * sizeof(Contact));
        if (temp == NULL) {
            printf("Memory reallocation failed! Cannot add more contacts.\n");
            return;
        }
        *book = temp;
        *capacity = newCapacity;
    }

    Contact *newContact = &((*book)[*count]);

    printf("Enter Name: ");
    readLine(newContact->name, MAX_STR);

    printf("Enter Phone: ");
    readLine(newContact->phone, 20);

    printf("Enter Email: ");
    readLine(newContact->email, MAX_STR);

    (*count)++;
    printf("Contact added successfully!\n");
}


void displayContacts(const Contact *book, int count)
{
    if (count == 0) {
        printf("Contact book is empty.\n");
        return;
    }

    printf("\n--- SAVED CONTACTS (%d) ---\n", count);
    for (int i = 0; i < count; i++) {
        printf("%d. Name: %s | Phone: %s | Email: %s\n",
               i + 1, book[i].name, book[i].phone, book[i].email);
    }
}

void searchContact(const Contact *book, int count)
{
    if (count == 0) {
        printf("Contact book is empty.\n");
        return;
    }

    char query[MAX_STR];
    printf("Enter name to search: ");
    readLine(query, MAX_STR);

    int found = 0;
    printf("\n--- SEARCH RESULTS ---\n");
    for (int i = 0; i < count; i++) {
        
        if (strstr(book[i].name, query) != NULL) {
            printf("Name: %s | Phone: %s | Email: %s\n",
                   book[i].name, book[i].phone, book[i].email);
            found = 1;
        }
    }

    if (!found) {
        printf("No contacts found matching '%s'.\n", query);
    }
}
void deleteContact(Contact **book, int *count, int *capacity) {
    if (*count == 0) {
        printf("Contact book is empty.\n");
        return;
    }

    char target[MAX_STR];
    printf("Enter the exact name of the contact to delete: ");
    readLine(target, MAX_STR);

    int index = -1;
    for (int i = 0; i < *count; i++) {
        
        if (strcmp((*book)[i].name, target) == 0) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Contact '%s' not found.\n", target);
        return;
    }

    
    for (int i = index; i < (*count) - 1; i++) {
        (*book)[i] = (*book)[i + 1];
    }
    (*count)--;
    printf("Contact '%s' deleted successfully!\n", target);

    
    if (*count > 0 && *count <= (*capacity) / 4 && *capacity > 2) {
        int newCapacity = (*capacity) / 2;
        Contact *temp = (Contact *)realloc(*book, newCapacity * sizeof(Contact));
        if (temp != NULL) {
            *book = temp;
            *capacity = newCapacity;
        }
    }
}
