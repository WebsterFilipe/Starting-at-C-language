//Generate a 10x10 matrix filled with the number 1 and display the matrix. Then, fill the main and secondary diagonals with 0 and display the matrix.

#include <stdio.h>

int main(void)
{
    char repeat;
    int i, j;
    int matrix[10][10];
do
{
    for(i=0; i<10; i++)
    {
        for(j=0; j<10; j++)
        {
            matrix[i][j] = 1;
        }
    }

    printf("\n ORIGINAL MATRIX\n");
    for(i=0; i<10; i++)
    {
        for(j=0; j<10; j++)
        {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n==== NEW MATRIX ====\n");
    for(i=0; i<10; i++)
    {
        for(j=0; j<10; j++)
        {
            if (i == j || i + j == 9)
            {
                matrix[i][j] = 0;
            }
            else 
            {
                matrix[i][j] = 1;
            }
        }
    }

    for(i=0; i<10; i++)
    {
        for(j=0; j<10; j++)
        {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nDo you want to repeat the program? (Y/y): ");
    scanf("%c", &repeat);

}while(repeat == 'Y' || repeat == 'y');

    return 0;
}