#include <stdio.h>
#include <string.h>
#include <ctype.h>


void input_str(char *s)
{
    printf("Enter: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = 0;
}

void output_str(char *s)
{
    printf("Resault: %s\n", s);
}

void remove_non_letters(char *s)
{
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++)
	{
        if (isalpha(s[i]))
		{
            s[j++] = s[i];
        }
    }
    s[j] = '\0';
}

int main()
{
    char str[100];
    input_str(str);
    remove_non_letters(str);
    output_str(str);
    
    return 0;
}
