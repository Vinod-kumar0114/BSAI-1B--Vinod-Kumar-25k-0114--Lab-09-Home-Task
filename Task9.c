#include <stdio.h>
int main()
{
    int a = 100, b = 200, c = 300;
    int *p1, *p2, *p3;
    p1 = &a;
    p2 = &b;
    p3 = &c;

    printf("Current values: a=%d, b=%d, c=%d", a, b, c);

    int *temp;
    temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    *p1 += 5;
    *p2 -= 5;
    *p3 *= 5;

    printf("\nValues after swapping and assigning: a=%d, b=%d, c=%d", a, b, c);

    p1 = &c;
    p2 = &a;
    p3 = &b;

    *p1 += 4;
    *p2 -= 4;
    *p3 *= 4;

    printf("\nFinal values : a=%d, b=%d, c=%d", a, b, c);
    return 0;
}