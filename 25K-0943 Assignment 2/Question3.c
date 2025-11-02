#include <stdio.h>

void Update(int grid[10][10])
{
    int row, col, option, option2;

    printf("Enter Row Number(1-10): ");
    scanf("%d", &row);
    while (row > 10 || row < 1)
    {
        printf("Enter a Correct Row!\n");
        printf("Enter Row Number(1-10): ");
        scanf("%d", &row);
    }

    printf("Enter Column Number(1-10): ");
    scanf("%d", &col);
    while (col > 10 || col < 1)
    {
        printf("Enter a Correct Column!\n");
        printf("Enter Column Number(1-10): ");
        scanf("%d", &col);
    }

    printf("Menu\n");
    printf("1. Edit Power Status.\n");
    printf("2. Edit Overload Warning.\n");
    printf("3. Edit Maintenance.\n");
    printf("Enter Option: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        printf("Do You want to 1. change the flag 2. clear the flag: ");
        scanf("%d", &option2);
        if (option2 == 1)
            grid[row - 1][col - 1] ^= 1;
        else if (option2 == 2)
            grid[row - 1][col - 1] &= ~1;
        else
        {
            printf("You chose an incorrect option.\n");
            return;
        }
        break;

    case 2:
        printf("Do You want to 1. change the flag 2. clear the flag: ");
        scanf("%d", &option2);
        if (option2 == 1)
            grid[row - 1][col - 1] ^= 2;
        else if (option2 == 2)
            grid[row - 1][col - 1] &= ~2;
        else
        {
            printf("You chose an incorrect option.\n");
            return;
        }
        break;

    case 3:
        printf("Do You want to 1. change the flag 2. clear the flag: ");
        scanf("%d", &option2);
        if (option2 == 1)
            grid[row - 1][col - 1] ^= 4;
        else if (option2 == 2)
            grid[row - 1][col - 1] &= ~4;
        else
        {
            printf("You chose an incorrect option.\n");
            return;
        }
        break;

    default:
        printf("You chose an incorrect option.\n");
        return;
    }
    printf("Grid Updated Successfully.\n");
}

void Query(int grid[10][10])
{
    int row, col;

    printf("Enter Row Number(1-10): ");
    scanf("%d", &row);
    while (row > 10 || row < 1)
    {
        printf("Enter a Correct Row!\n");
        printf("Enter Row Number(1-10): ");
        scanf("%d", &row);
    }

    printf("Enter Column Number(1-10): ");
    scanf("%d", &col);
    while (col > 10 || col < 1)
    {
        printf("Enter a Correct Column!\n");
        printf("Enter Column Number(1-10): ");
        scanf("%d", &col);
    }

    printf("The coordinates (%d,%d) in the grid have: ", row, col);
    switch (grid[row - 1][col - 1])
    {
    case 0:
        printf("Power OFF, Normal load, No maintenance required.\n");
        break;
    case 1:
        printf("Power ON, Normal load, No maintenance required.\n");
        break;
    case 2:
        printf("Power OFF, Overloaded, No maintenance required.\n");
        break;
    case 3:
        printf("Power ON, Overloaded, No maintenance required.\n");
        break;
    case 4:
        printf("Power OFF, Normal load, Maintenance required.\n");
        break;
    case 5:
        printf("Power ON, Normal load, Maintenance required.\n");
        break;
    case 6:
        printf("Power OFF, Overloaded, Maintenance required.\n");
        break;
    case 7:
        printf("Power ON, Overloaded, Maintenance required.\n");
        break;
    }
}

void Diagnostic(int grid[10][10])
{
    int count = 0;
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if (grid[i][j] == 2 || grid[i][j] == 3 ||
                grid[i][j] == 4 || grid[i][j] == 5 ||
                grid[i][j] == 6 || grid[i][j] == 7)
            {
                count++;
            }
        }
    }
    printf("The total number of sectors that are currently overloaded or require maintenance: %d\n", count);
}

int main()
{
    int grid[10][10] = {0};
    int option;

    do
    {
        printf("\nMENU:\n");
        printf("1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. EXIT\n");
        printf("Choose option: ");
        scanf("%d", &option);

        switch (option)
        {
        case 1:
            Update(grid);
            break;
        case 2:
            Query(grid);
            break;
        case 3:
            Diagnostic(grid);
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
