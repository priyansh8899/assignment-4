#include<stdio.h>
#include<conio.h>
int main() {
    int num, row, col, start;

    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter number of rows: ");
    scanf("%d", &num);

    for (row = 1; row <= num; row++) {
        for (col = 0; col < row; col++) {
            printf("%d ", start + col);
        }
        printf("\n");
    }

    return 0;
}

