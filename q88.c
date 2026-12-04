#include <stdio.h>
int main()
{
    int n;
    printf("Enter size: ");
    scanf("%d", &n);
    int a[n], b[n];
    int *p = a;
    int *q = b;
    printf("Enter elements:\n");
    for(int i=0;i<n;i++)
        scanf("%d", p+i);
    for(int i=0;i<n;i++)
        *(q+i) = *(p+i);
    printf("Copied array:\n");
    for(int i=0;i<n;i++)
        printf("%d ", *(q+i));
    return 0;
}