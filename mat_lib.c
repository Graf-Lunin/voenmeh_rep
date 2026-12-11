#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#ifdef _WIN32
    #define EXPORT __declspec(dllexport)
#else
    #define EXPORT
#endif

EXPORT void find_min_matrix(void)
{
    int B[8][5];
    int min;
    srand(time(NULL));

    printf("Genered matrix:\n");
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            B[i][j] = rand() % 101 - 50;
            printf("%4d ", B[i][j]);
        }
        printf("\n");
    }

    min = B[0][0];
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (B[i][j] < min) min = B[i][j];
        }
    }

    printf("Min: %d\n", min);
    printf("Min index: ");
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (B[i][j] == min) printf("[%d][%d] ", i, j);
        }
    }
    printf("\n");
}
