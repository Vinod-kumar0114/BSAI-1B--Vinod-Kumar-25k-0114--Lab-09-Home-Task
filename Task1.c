#include <stdio.h>

float transaction(float currentLimit, float amount)
{
    if (amount <= currentLimit)
    {
        printf("Transaction Status: APPROVED\n");
        float newLimit = currentLimit - amount;
        return newLimit;
    }
    else
    {
        printf("Transaction Status: DECLINED\n");
        return currentLimit;
    }
}

int main()
{
    float remainingLimit;
    float amount;

    printf("Enter current remaining limit: ");
    scanf("%f", &remainingLimit);

    printf("Enter transaction amount: ");
    scanf("%f", &amount);

    printf("New remaining limit: $%.2f\n", transaction(remainingLimit, amount));
    return 0;
}