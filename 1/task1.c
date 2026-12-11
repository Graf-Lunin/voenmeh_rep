#include <stdio.h>


int main() 
{
    int N;
    double product = 1.0;
    printf("Enter N: ");
    scanf("%d", &N);
    
    for (int i = 1; i <= N; i++) 
	{
        product *= (1.0 + 1.0 / (i * i));
        printf("Step %d: product = %f\n", i, product);
    }
    printf("Resault: %f\n", product);
    
    return 0;
}
