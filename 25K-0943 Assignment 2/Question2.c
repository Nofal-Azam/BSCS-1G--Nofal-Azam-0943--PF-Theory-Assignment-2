#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int product[4][3] = {{1, 50, 100}, {2, 10, 200}, {3, 20, 300}, {4, 8, 150}};
int cart[100][2];
int itemsincart = 0;
char CustomerName[50];
int CNIC;
float totalbill = 0;
bool discount = false;

void CustomerInfo();
void DisplayInventory();
int updateInventory(int productNumber, int quantity);
void AddItem();
void Displaybill();
void Invoice();

int main()
{
    int option;
    do
    {
        printf("MENU:\n");
        printf("    1.CustomerInformation.\n");
        printf("    2.Display Inventory.\n");
        printf("    3.Add item to cart\n");
        printf("    4.Display total Bill\n");
        printf("    5.Show Invoice.\n");
        printf("    6.Exit\n");
        printf("Enter option: ");
        scanf("%d", &option);
        switch (option)
        {
        case 1:
            CustomerInfo();
            break;
        case 2:
            DisplayInventory();
            break;
        case 3:
            AddItem();
            break;
        case 4:
            Displaybill();
            break;
        case 5:
            Invoice();
            break;
        case 6:
            printf("GOOD BYE!!\n");
            break;
        default:
            printf("Incorrect Option. try again\n");
            break;
        }

    } while (option != 6);
    return 0;
}

void CustomerInfo()
{
    printf("Enter your Customer Name: ");
    getchar();
    fgets(CustomerName, 50, stdin);
    CustomerName[strcspn(CustomerName, "\n")] = '\0';
    printf("Enter Customers CNIC Number: ");
    scanf("%d", &CNIC);
    return;
}

void DisplayInventory()
{
    printf("\nINVENTORY: \n");
    for (int i = 0; i < 4; i++)
    {
        printf("Product Code: %03d\n", product[i][0]);
        printf("Quantity in Stock: %d\n", product[i][1]);
        printf("Price Per Piece: %d\n\n", product[i][2]);
    }
    return;
}

int updateInventory(int productNumber, int quantity)
{
    for (int i = 0; i < 4; i++)
    {
        if (product[i][0] == productNumber)
        {
            if (product[i][1] - quantity < 0)
            {
                printf("Product Out of Stock\n");
                return 1;
            }
            else
            {
                product[i][1] -= quantity;
                return 0;
            }
        }
    }
    printf("You entered incorrect product Number\n");
    return 1;
}

void AddItem()
{
    int productNumber, quantity;
    printf("Enter Product Number(enter 0 to exit): ");
    scanf("%d", &productNumber);
    while (productNumber != 0)
    {
        printf("Enter Quantity of the product: ");
        scanf("%d", &quantity);
        if (updateInventory(productNumber, quantity) != 1)
        {
            cart[itemsincart][0] = productNumber;
            cart[itemsincart][1] = quantity;
            itemsincart++;
        }
        printf("Enter Product Number(enter 0 to exit): ");
        scanf("%d", &productNumber);
    }
    return;
}

void Displaybill()
{
    char promo[50], addpromo;
    totalbill = 0;
    for (int i = 0; i < itemsincart; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (cart[i][0] == product[j][0])
            {
                totalbill += (product[j][2] * cart[i][1]);
            }
        }
    }
    printf("Do you have a promocode(y/n): ");
    scanf(" %c", &addpromo);
    if (addpromo == 'y' || addpromo == 'Y')
    {
        printf("Enter Promocode: ");
        scanf("%s", promo);
        if (strcmp(promo, "Eid2025") == 0)
        {
            totalbill *= 0.75;
            discount = true;
        }
        else
        {
            printf("invalid promo!\n");
        }
    }
    printf("Your bill amount is: %.2f\n", totalbill);
    return;
}

void Invoice()
{
    printf("Customer Name: %s\n", CustomerName);
    printf("CNIC Number: %d\n", CNIC);
    if (discount)
    {
        printf("Your Total Bill Before discount: %.2f\n", totalbill / 0.75);
        printf("Your Total Bill after Discount(promoCode): %.2f\n", totalbill);
    }
    else
    {
        printf("Your Total Bill: %.2f\n", totalbill);
    }
    return;
}
