#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "RUS");
	char c = '!';
	int i = 2;
	float f = 3.14f;
	double d = 5e-12;
	puts("Начальные значения переменных: \n");
	printf("%c, %d, %f, %e\n", c, i, f, d);

	printf("Введите новые значения переменных: \n");
	printf("Введите символ: \n");
	scanf("%c", &c);
	printf("Введите целое число: \n");
	scanf("%d", &i);
	printf("Введите вещественное число: \n");
	scanf("%f", &f);
	printf("Введите другое вещественное число: \n");
	scanf("%lf", &d);

	puts("Новые значения переменных: \n");
	printf("char c = %c\n", c);
	printf("int i = %d\n", i);
	printf("float f = %f\n", f);
	printf("double d = %e\n", d);

	puts("Задание 1а");
	printf("Целая часть вещественного числа: %d\n", (int)f);
	printf("Дробная часть вещественного числа: %f\n", f - (int)f);


	puts("Задание 1б");
	printf("Шестнадцатеричный код введённого символа: %x\n", c);
	printf("Десятичный код введённого символа: %d\n", c);

	puts("Задание 1в");
	printf("1 / i = %f", 1/(float)i);
}