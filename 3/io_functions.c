#include <stdio.h>
#include <string.h>


void input_str(char *s)
{
    printf("Enter text (letters A-J): ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = 0;
}

void output_str(char *s)
{
    printf("Resault: %s\n", s);
}
