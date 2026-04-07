#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

int main() {
    int sum = 0;
    srand((unsigned int)time(NULL));

    int* num = (int*)malloc(sizeof(int) * SIZE);
    if (num == NULL) return 1; 

    for (int i = 0; i < SIZE; i++) 
    {
        *(num + i) = rand() % SIZE;
    }

    int max = *num;
    int min = *num;

    for (int i = 0; i < SIZE; i++) 
    {
        printf("num[%d] = %d  ", i, *(num + i));
    }

    printf("\n-------------------------------------------------------------------------------------------------------------------\n");

    for (int i = SIZE - 1; i >= 0; i--) 
    {
        printf("num[%d] = %d ", i, *(num + i));
    }

    printf("\n");

    int* p = num; 
    for (int i = 0; i < SIZE; i++) 
    {
        sum += *p;

        if (max < *p) max = *p;
        if (min > *p) min = *p;

        p++;
    }

    printf("\n합: %d 최댓값: %d 최솟값: %d\n", sum, max, min);

    free(num);

    return 0;
}