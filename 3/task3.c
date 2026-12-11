#include <stdio.h>
#include "io_functions.h"


void convert_letters_to_digits(char *input, char *output)
{
    int j = 0;
    for (int i = 0; input[i] != '\0'; i++)
	{
        if (input[i] >= 'A' && input[i] <= 'J')
		{
            output[j++] = '0' + (input[i] - 'A');
        }
    }
    output[j] = '\0';
}


int main()
{
    char input[100], output[100];
    
    input_str(input);
    convert_letters_to_digits(input, output);
    output_str(output);
    
    return 0;
}
