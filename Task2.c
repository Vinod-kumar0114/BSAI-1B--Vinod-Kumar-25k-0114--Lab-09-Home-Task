#include <stdio.h>
float result(int s1, int s2, int s3)
{
	float avg = (s1 + s2 + s3) / 3.0;
	if (avg >= 50 && s1 >= 40 && s2 >= 40 && s3 >= 40)
	{
		printf("PASS");
	}
	else
	{
		if (avg < 50)
		{
			printf("\nFAIL, due to low average.");
		}
		else if (s1 < 40)
		{
			printf("\nFAIL, due to less marks in subject 1");
		}
		else if (s2 < 40)
		{
			printf("\nFAIL, due to less marks in subject 2");
		}
		else if (s3 < 40)
		{
			printf("\nFAIL, due to less marks in subject 3");
		}
	}
	return avg;
}
int main()
{
	int s1, s2, s3;
	printf("Enter marks for subject 1(0-100): ");
	scanf("%d", &s1);
	printf("Enter marks for subject 2(0-100): ");
	scanf("%d", &s2);
	printf("Enter marks for subject 3(0-100): ");
	scanf("%d", &s3);
	printf("\nAverage of the student is: %.2f", result(s1, s2, s3));
	return 0;
}
