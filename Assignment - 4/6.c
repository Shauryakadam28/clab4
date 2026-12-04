#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[200];
    int i, characters = 0, words = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        characters++;

        if(!isspace((unsigned char)str[i]) &&
           (i == 0 || isspace((unsigned char)str[i-1])))
        {
            words++;
        }
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d", words);

    return 0;
}