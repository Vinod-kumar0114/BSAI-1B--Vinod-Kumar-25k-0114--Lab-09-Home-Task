#include <stdio.h>
float rentalCost(int d, float km)
{
    float baseRate = 40.0;
    float totalCost, extraKm = 0, extraCost = 0;

    if (km > 100 * d)
    {
        extraKm = km - (100 * d);
        extraCost = extraKm * 0.25;
    }

    totalCost = (d * baseRate) + extraCost;

    if (d >= 7)
    {
        totalCost = totalCost - (totalCost * 0.10);
    }

    return totalCost;
}

int main()
{
    int d;
    float km;

    printf("Enter total days: ");
    scanf("%d", &d);

    printf("Enter total kilometers: ");
    scanf("%f", &km);

    printf("\nFinal rental cost: $%.2f", rentalCost(d, km));

    return 0;
}
