#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your name: ");
    scanf("%99s", name);

    printf("ASCII values are:\n");

    for(i = 0; name[i] != '\0'; i++)
    {
        printf("%c = %d\n", name[i], (unsigned char)name[i]);
    }

    return 0;
}