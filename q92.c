#include <stdio.h>
int main()
{
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements:\n");
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    int *p=a;
    int max=*p;
    for(int i=1;i<n;i++)
    {
        if(*(p+i)>max)
            max=*(p+i);
    }
    printf("Largest element = %d",max);
    return 0;
}