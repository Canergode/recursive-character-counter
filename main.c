#include <stdio.h>
#include <stdlib.h>

// Recursively count characters until null terminator
int countCharacters(char *str)
{
    if(*str=='\0')
    {
        return 0;
    }
    else
    {
        return 1+countCharacters(str+1);
    }
}

int main()
{
    char sentence[100];

    printf("Enter a sentence:\n");
    gets(sentence);

    printf("Character count:%d",countCharacters(sentence));

    return 0;
}
