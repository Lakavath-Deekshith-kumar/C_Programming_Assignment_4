#include <stdio.h>
struct employee
{
    int empno;
    char name[50];
    float pay;
};
int main()
{
    struct employee employ[50];
    struct employee *ptr;
    int n;
    printf("Enter number of employees: ");
    scanf("%d",&n);
    ptr=employ;
    for(int i=0;i<n;i++)
    {
        printf("\nEmployee %d\n",i+1);
        printf("Employee No: ");
        scanf("%d",&ptr->empno);
        printf("Name: ");
        scanf("%s",ptr->name);
        printf("Basic Pay: ");
        scanf("%f",&ptr->pay);
        ptr++;
    }
    ptr=employ;
    printf("\nEmployee details\n");
    for(int i=0;i<n;i++)
    {
        printf("%d\t%s\t%.2f\n",
               ptr->empno,
               ptr->name,
               ptr->pay);

        ptr++;
    }
    return 0;
}