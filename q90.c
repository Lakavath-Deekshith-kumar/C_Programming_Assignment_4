#include <stdio.h>
int main()
{
    char str[100];
    int len=0, count=0;
    printf("Enter string: ");
    fgets(str,100,stdin);
    char *p=str;
    while(*p!='\0')
    {
        if(*p!=' ' && *p!='\n')
            count++;

        len++;
        p++;
    }
    printf("Length including spaces = %d\n",len-1);
    printf("Length excluding spaces = %d\n",count);
    return 0;
}