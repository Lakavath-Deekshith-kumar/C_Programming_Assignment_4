#include <stdio.h>
int main()
{
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    int a[n], b[n];
    printf("Enter elements:\n");
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(int i=0;i<n;i++)
        b[i] = a[n-1-i];
    printf("Reversed copied array:\n");
    for(int i=0;i<n;i++)
        printf("%d ",b[i]);
    return 0;
}