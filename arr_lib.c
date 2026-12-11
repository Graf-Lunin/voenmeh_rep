#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#ifdef _WIN32
    #define EXPORT __declspec(dllexport)
#else
    #define EXPORT
#endif

EXPORT void find_min_array(void)
{
    int A[35];
    int min;
    srand(time(NULL));

    printf("Genered mass:\n");
    for (int i = 0; i < 35; i++)
    {
        A[i] = rand() % 101 - 50;
        printf("%4d ", A[i]);
    }
    printf("\n");

    min = A[0];
    for (int i = 1; i < 35; i++)
    {
        if (A[i] < min) min = A[i];
    }

    printf("Min: %d\n", min);
    printf("Min index: ");
    for (int i = 0; i < 35; i++)
    {
        if (A[i] == min) printf("%d ", i);
    }
    printf("\n");
}
