#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book
{
    int Book_ID;
    char Title[50];
    char Author[50];
    float Price;
    char Availability_Status[10];
};

struct Book *books;
int n;

void create()
{
    printf("Enter number of books: ");
    scanf("%d", &n);

    books = (struct Book *)malloc(n * sizeof(struct Book));
    if (books == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details of Book %d\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &books[i].Book_ID);

        printf("Title: ");
        scanf(" %[^\n]", books[i].Title);

        printf("Author: ");
        scanf(" %[^\n]", books[i].Author);

        printf("Price: ");
        scanf("%f", &books[i].Price);

        strcpy(books[i].Availability_Status, "Available");
    }
    printf("\nBook records created successfully.\n");
}

void display()
{
    if (books == NULL)
    {
        printf("No book records available.\n");
        return;
    }
    printf("\n--- BOOK RECORDS ---\n");
    for (int i = 0; i < n; i++)
    {
        printf("\nBook ID: %d", books[i].Book_ID);
        printf("\nTitle: %s", books[i].Title);
        printf("\nAuthor: %s", books[i].Author);
        printf("\nPrice: %.2f", books[i].Price);
        printf("\nAvailability: %s\n", books[i].Availability_Status);
    }
}

void search()
{
    int id;
    int found = 0;

    printf("Enter Book ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            printf("\nBook Found!\n");
            printf("Book ID: %d\n", books[i].Book_ID);
            printf("Title: %s\n", books[i].Title);
            printf("Author: %s\n", books[i].Author);
            printf("Price: %.2f\n", books[i].Price);
            printf("Availability: %s\n",books[i].Availability_Status);

            found = 1;
            break;
        }
    }
    if (found == 0)
        printf("Book not found.\n");
}

void issueBook()
{
    int id;
    printf("Enter Book ID to issue: ");
    scanf("%d", &id);

    for (int i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            if (strcmp(books[i].Availability_Status, "Available") == 0)
            {
                strcpy(books[i].Availability_Status, "Issued");
                printf("Book issued successfully.\n");
            }
            else
            {
                printf("Book is already issued.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

void returnBook()
{
    int id;
    printf("Enter Book ID to return: ");
    scanf("%d", &id);

    for (int i = 0; i < n; i++)
    {
        if (books[i].Book_ID == id)
        {
            if (strcmp(books[i].Availability_Status, "Issued") == 0)
            {
                strcpy(books[i].Availability_Status, "Available");
                printf("Book returned successfully.\n");
            }
            else
            {
                printf("Book is already available.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

int main()
{
    int choice;
    books = NULL;

    do
    {
        printf("\n========== LIBRARY MENU ==========\n");
        printf("1. Add Book Records\n");
        printf("2. Display All Book Records\n");
        printf("3. Search Book by Book ID\n");
        printf("4. Issue a Book\n");
        printf("5. Return a Book\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;
            case 2:
                display();
                break;
            case 3:
                search();
                break;
            case 4:
                issueBook();
                break;
            case 5:
                returnBook();
                break;
            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 6);

    free(books);
    return 0;
}