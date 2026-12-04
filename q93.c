#include <stdio.h>
int main()
{
    char str[100];
    int words=1;
    printf("Enter string: ");
    fgets(str,100,stdin);

    char *p=str;

    while(*p!='\0')
    {
        if(*p==' ')
            words++;

        p++;
    }
    printf("Number of words = %d",words);
    return 0;
}