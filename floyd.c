#include <stdio.h>
#include<conio.h>
int main()
{
    int i,j,n,a;
    
    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("Enter starting number: ");
    scanf("%d", &a);
    
    for(i=1;i<=4;i++) 
    {
        for(j=1;j<=i;j++ ) 
        {
            printf("%d ",a); 
            a++;
        }
        printf("\n");
    }
    return 0;
}