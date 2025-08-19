#include <stdio.h>
#include <conio.h>
int main()
{
    int i,j,k,m,n;
    printf("Enter the Number of Rows :- ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++) 
    {
        for(int j=1;j<=i;j++) 
        {
            printf("%d ",j);
        }
        for(int k=n-1;k>=i;k--) 
        {
            printf("    ");
        }
        for (int m=i;m>=1;m--) 
        {
            printf("%d ",m);
        }
        printf("\n");
    }
    return 0;
}