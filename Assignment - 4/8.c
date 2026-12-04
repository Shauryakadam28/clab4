#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j, flag = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    j = strlen(str) - 1;

    for(i = 0; i < j; i++, j--)
    {
        if(str[i] != str[j])
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}