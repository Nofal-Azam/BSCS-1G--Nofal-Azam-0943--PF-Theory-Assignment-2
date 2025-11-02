#include <stdio.h>
#include <string.h>

int isbns[100];
char titles[100][50];
float prices[100];
int quantities[100];
int bookcount = 0;

void Newbook();
void Sale();
void LowStockCheck();

int main()
{
    int option;
    do
    {
        printf("MENU:\n");
        printf("1. Add New Book\n");
        printf("2. Sale\n");
        printf("3. Stock report\n");
        printf("4. EXIT\n");
        printf("Choose option: ");
        scanf("%d", &option);
        getchar();
        switch (option)
        {
        case 1:
            printf("You chose Option1\n");
            Newbook();
            break;
        case 2:
            printf("You chose Option2\n");
            Sale();
            break;
        case 3:
            printf("You chose Option3\n");
            LowStockCheck();
            break;
        case 4:
            printf("GOODBYE\n");
            break;
        default:
            printf("You chose an incorrect option.\n");
            break;
        }
    } while (option != 4);
    return 0;
}

void Newbook()
{
    int NewIsbn;
    char BookTitle[100];

    if (bookcount >= 100)
    {
        printf("The Inventory is Full. Cannot add New book.\n");
        return;
    }

    printf("Enter Book's ISBN Number: ");
    scanf("%d", &NewIsbn);
    getchar();

    for (int i = 0; i < bookcount; i++)
    {
        if (isbns[i] == NewIsbn)
        {
            printf("ISBN Number already occupied.\n");
            return;
        }
    }

    isbns[bookcount] = NewIsbn;

    printf("Enter Book Title: ");
    fgets(BookTitle, sizeof(BookTitle), stdin);
    BookTitle[strcspn(BookTitle, "\n")] = '\0';
    strcpy(titles[bookcount], BookTitle);
    printf("Enter Book Price: ");
    scanf("%f", &prices[bookcount]);

    printf("Enter The quantity of book: ");
    scanf("%d", &quantities[bookcount]);

    printf("Book Added Successfully.\n");
    bookcount++;
}

void Sale()
{
    int Isbn, copies;
    printf("Enter The ISBN number of book: ");
    scanf("%d", &Isbn);
    printf("Enter number of copies sold: ");
    scanf("%d", &copies);

    for (int i = 0; i < bookcount; i++)
    {
        if (isbns[i] == Isbn)
        {
            if (quantities[i] < copies)
            {
                printf("Not enough copies available.\n");
                return;
            }
            quantities[i] -= copies;
            printf("The Book quantity updated successfully. Remaining books: %d\n", quantities[i]);
            return;
        }
    }
    printf("No book has the given ISBN number.\n");
}

void LowStockCheck()
{
    int found = 0;
    for (int i = 0; i < bookcount; i++)
    {
        if (quantities[i] < 5)
        {
            printf("LOW STOCK! Title: %s | ISBN: %d | Price: %.1f | Copies Left: %d\n",
                   titles[i], isbns[i], prices[i], quantities[i]);
            found = 1;
        }
    }

    if (!found)
    {
        printf("No Low Stock!\n");
    }
}
