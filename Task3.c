#include <stdio.h>
void temp(int t)
{
	if (t > 35)
	{
		printf("\nHEAT ALERT");
	}
	else if (t < 10)
	{
		printf("\nCOLD ALERT");
	}
	else if (t > 15 && t < 25)
	{
		printf("\nCOMFORT ZONE");
	}
	else
	{
		printf("\nNORMAL CONDITIONS");
	}
}
int main()
{
	int t;
	printf("Enter the temperature in Celsius: ");
	scanf("%d", &t);
	temp(t);
	return 0;
}
