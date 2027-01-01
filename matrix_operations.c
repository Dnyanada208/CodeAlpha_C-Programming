#include <stdio.h>

void main()
{
    int a[2][2], b[2][2], i, j, k;
    int sum[2][2], mul[2][2];

    printf("Enter first matrix:\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&b[i][j]);

    // Matrix Addition
    printf("Addition:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    // Matrix Multiplication
    printf("Multiplication:\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
        {
            mul[i][j]=0;
            for(k=0;k<2;k++)
                mul[i][j] += a[i][k]*b[k][j];
        }

    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
            printf("%d ",mul[i][j]);
        printf("\n");
    }

    // Transpose
    printf("Transpose of first matrix:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
            printf("%d ",a[j][i]);
        printf("\n");
    }
}
