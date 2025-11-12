#include <stdio.h>
int order(int a, int w)
{
	int total = 0;
	if (a <= 0)
	{
		printf("Enter valid amount.");
	}
	else if (a < 100)
	{
		if (w <= 0)
		{
			printf("Enter valid weight.");
		}
		else if (w < 2)
		{
			total = a + 10;
		}
		else if (w >= 2 && w <= 5)
		{
			total = a + 15;
		}
		else if (w > 5)
		{
			total = a + 20;
		}
	}
	else if (a > 100)
	{
		total = a;
		printf("Free Shipping.\n");
	}
	return total;
}
int main()
{
	int a, w;
	printf("Enter the amount of order: ");
	scanf("%d", &a);
	printf("Enter the weight of package: ");
	scanf("%d", &w);
	printf("Total cost of the package is: %d$", order(a, w));
	return 0;
}
