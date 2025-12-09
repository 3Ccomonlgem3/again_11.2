#include <stdlib.h>
#include <stdio.h>
#include <windows.h>
#include <time.h>
#define N 31
#define max -1
#define min -16
int main(void)
{
	printf("===========================================================================\n");
	system("chcp 1251>0");
	int t[31], max1;
	srand(time(NULL));
	printf("Какая была температура в определённые дни Декабря\n");
	for (int i = 0; i <= N; i++)
	{
		t[i] = rand();
		t[i] = rand() % N;
		t[i] = min + rand() % (max - min + 1);
		printf("%d : %d\n", i, t[i]);
	}
	printf("===========================================================================\n");
	printf("В какие дни Декабря температура была максимальной\n");
	int day_max = 0;
	for (int i = 1; i <= N; i++)
	{
		if (t[i] == -1)
		{
			printf("%d : %d\n", i, t[i]);
			day_max++;
		}
	}
	printf("Количество дней с максимальной температурой : %d\n", day_max);
	printf("===========================================================================\n");
	printf("В какие дни второй половины Декабря температура была минимальной\n");
	int day_min = 0;
	for (int i = 15; i <= N; i++)
	{
		if (t[i] == -16)
		{
			printf("%d : %d\n", i, t[i]);
			day_min++;
		}
	}
	printf("Количество дней с минимальной температурой : %d\n", day_min);
	printf("===========================================================================\n");
	printf("В какие дни, температура два дня подряд была одинаковой\n");
	int day_2_povt = 0;
	for (int i = 0; i < N; i++)
	{
		if (t[i] == t[i + 1])
		{
			printf("%d : %d - %d : %d\n", i, t[i], i + 1, t[i + 1]);
			day_2_povt++;
		}
	}
	printf("Количество дней с температурой стоявшей 2 дня : %d\n", day_2_povt);
	system("pause");
	return 0;
}




