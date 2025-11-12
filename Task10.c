#include <stdio.h>

int main()
{
    int grid[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};

    int *ptr = &grid[0][0];

    printf("First element: %d\n", *ptr);
    printf("Element at ptr + 5: %d\n", *(ptr + 5));

    int *row2 = &grid[1][0];

    printf("First of row 2: %d\n", *row2);
    printf("row2[-1]: %d\n", row2[-1]);

    printf("Numbers divisible by 3: ");
    for (int i = 0; i < 12; i++)
    {
        if (ptr[i] % 3 == 0)
        {
            printf("%d, ", ptr[i]);
        }
    }
    printf("\n");
    printf("Last element: %d\n", *(ptr + 11));

    return 0;
}