#define _CRT_SECURE_NO_DEPRECATE
#define N1 10
#define N2 100
#define PI 3.141592
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double sobstvennaya_f(double x)
{
    double cospix = cos(PI * x);
    return (x * x) - (cospix * cospix);
}

int main()
{
    printf("---Задание 1---\n");
	float A[N1];
	int i;

    printf("Введите 10 вещественных чисел: \n");

    for (int i = 0; i < N1; i++)
    {
        printf("A[%d] = ", i);
        scanf("%f", &A[i]);
    }

    printf("Массив до преобразования(исходное значение)\n");
    printf("| Индекс | Исходное значение |\n");
    printf("-----------------------------\n");

    for(i=0; i<N1; i++)
    { 
    printf("| %6d | %17.4f |\n", i, A[i]);
    }

    for (i = 1; i < N1; i += 2)
    {
        A[i] = A[i] + 1.0;
    }

    printf("Массив после преобразования: \n");
    printf("| Индекс | Новое значение |\n");
    printf("-----------------------------\n");

    for (i = 0; i < N1; i++)
    {
        printf("A[%d] = %.2f\n", i, A[i]);
    }

    float sum = 0;
    for (i = 0; i < N1; i++)
    {
        sum = sum + A[i];
    }
    float srednee_arefm = sum / N1;

    printf("\nСреднее арифметическое: %.4f\n", srednee_arefm);

    printf("---Задание 2---\n");

    double x_min = 1.0; //2 вариант из второго задания 8 лабы
    double x_max = 3.0;
    double B[N2];
    double step = (x_max - x_min) / (N2 - 1); //100 точек - 99 шагов
    double tekyschiy_x = x_min;

    for (i = 0; i < 100; i++)
    {
        B[i] = sobstvennaya_f(tekyschiy_x);
        tekyschiy_x += step;
    }

    double sum_pol = 0.0;
    double sum_otr = 0.0;
    int pol = 0;
    int otr = 0;
    for (i = 0; i < 100; i++)
    {
        if (B[i] > 0)
        {
            sum_pol += B[i];
            pol++;
        } 
        else if (B[i] < 0)
        {
            sum_otr += B[i];
            otr++;
        }
    }

    double srednee = 0.0;
    if (pol > 0)
    {
        srednee = sum_pol / pol;//сумма пол. на кол-во пол. 
    }

    printf("Имя массива: B[100]\n");
    printf("Накопленное значение положительных: %.4lf\n", sum_pol);
    printf("Накопленное значение отрицательных: %.4lf\n", sum_otr);
    printf("Число положительных элементов: %d\n", pol);
    printf("Число отрицательных элементов: %d\n", otr);
    printf("Вычисленное среднее (для положительных): %.4lf\n", srednee);
   
    printf("---Задание 3. Вариант 25 (ДЗ)---\n");

    int n;
    printf("Введите кол-во элементов массива: ");
    scanf("%d", &n);

    if (n > 0)
    {
        int* A = (int*)malloc(n * sizeof(int));
        if (A == NULL)
        { 
            printf("Ошибка выделения памяти.\n");
            return 1;
        }
        printf("Введите %d целых чисел (элементы массива): \n", n);
        for (int i = 0; i < n; i++)
        {
            printf("A[%d] = ", i);
            scanf("%d", &A[i]);
        }

        int b;
        printf("Введите число A, которое будем искать среди элементов массива: ");
        scanf("%d", &b);

        int sum_index = 0;
        int found = 0;

        for (int i = 0; i < n; i++)
        {
            if (A[i] == b)
            {
                sum_index += i;
                found++;
            }
        }
        if (found == 0)
        {
            printf("Элементов, равных %d, не найдено.\n", b);
        }
        else
        {
            printf("Найдено %d элементов. Сумма их индексов: %d\n", found, sum_index);
        }
        free(A);//освобождаем память 
    }
    return 0;
}
