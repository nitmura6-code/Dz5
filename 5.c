#define _CRT_SECURE_NO_DEPRECATE 
#include <locale.h>
#include <stdio.h>
#include <math.h>

int main(void)

{
	setlocale(LC_CTYPE, "RUS");

	long float x;
	float y;
	double F;

	puts("Введите число x");

	scanf("%lf", &x);

	puts("Введите число y");

	scanf("%f", &y);

	F = ((1 + pow(sin(x + y), 2)) / (2 + fabs(x - 2 * x / (1 + pow(x, 2) * pow(y, 2))))) + x;

	printf("Получилось число %lf", F);

	return 0;


}