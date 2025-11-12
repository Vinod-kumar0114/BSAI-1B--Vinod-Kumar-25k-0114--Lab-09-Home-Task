#include <stdio.h>
float tax(int gi)
{
    float tax, netincome;
    if (gi > 0 && gi <= 20000)
    {
        tax = 0;
        netincome = gi;
        printf("No tax applied");
    }
    else if (gi > 20000 && gi < 50000)
    {
        tax = (gi - 20000) * 0.1;
        netincome = gi - tax;
    }
    else if (gi > 50000)
    {
        tax = (gi - 50000) * 0.2 + 30000 * 0.1;
        netincome = gi - tax;
    }
    else
    {
        printf("Enter valid income.\n");
    }
    printf("Your total tax = %.2f\n", tax);
    return netincome;
}
int main()
{
    int grossincome;
    printf("Enter your gross income: ");
    scanf("%d", &grossincome);
    printf("Your net income after taxes is: %.2f", tax(grossincome));
    return 0;
}