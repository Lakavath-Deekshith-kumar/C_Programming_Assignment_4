#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], rev[100];
    printf("Enter string: ");
    scanf("%s",str);
    int len=strlen(str);
    char *p=str+len-1;
    char *q=rev;
    while(p>=str)
    {
        *q=*p;
        q++;
        p--;
    }
    *q='\0';
    printf("Reversed string = %s",rev);
    return 0;
}