#include <stdio.h>
float bill(int c, int p)
{
    float tax = c * 0.08;
    float tip;
    printf("8%% food tax applied.\n");
    if (c > 50)
    {
        tip = 0.15 * c;
        printf("15%% tip applied.\n");
    }
    else
    {
        tip = 0.1 * c;
        printf("10%% tip applied.\n");
    }

    float bill = c + tip + tax;
    if (p > 6)
    {
        bill = bill + 0.05 * bill;
        printf("5%% people range chareges applied\n");
    }
    return bill;
}
int main()
{
    int c, p;
    printf("Enter number of people: ");
    scanf("%d", &p);
    printf("Enter food cost: ");
    scanf("%d", &c);

    printf("Your total bill = %.2f", bill(c, p));
    return 0;
}