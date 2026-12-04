#include <stdio.h>
int main()
{
    int num;
    int *p;
    printf("Enter number: ");
    scanf("%d",&num);
    p=&num;
    printf("Square = %d\n",(*p)*(*p));
    printf("Cube = %d\n",(*p)*(*p)*(*p));
    return 0;
}