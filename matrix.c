//Generate a 5x5 matrix with random numbers in the range of 1 to 5. Then, create two vectors containing, respectively, the sums of the rows and the columns of the matrix.
// Display the created vectors.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    char repeat;
    int matrix[5][5];
    int i,j;
    int sumlines[5], sumcol[5];

    srand(time(NULL));

do
{
    for(i=0; i<5; i++)
    {
        for(j=0; j<5; j++)
        {
            matrix[i][j] = rand() % 5+1;
        }
    }

    for (i = 0; i < 5; i++) 
    {
    sumlines[i] = 0;
    sumcol[i] = 0;
    }

    for(i=0; i<5; i++)
    {
        for(j=0; j<5; j++)
        {
            sumlines[i]+= matrix[i][j];
            sumcol[j]+= matrix[i][j];
        }
    }

    printf("==== MATRIX ====\n");
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 5; j++) {
                printf("%4d", matrix[i][j]);
            }
            printf("\n");
        }
    
        printf("\n==== LINE SUM ====\n");
        for (i = 0; i < 5; i++) {
            printf("%4d", sumlines[i]);
        }
        printf("\n");

        printf("\n==== COLUMN SUM ====\n");
        for (i = 0; i < 5; i++) {
            printf("%4d", sumcol[i]);
        }
        printf("\n");

        printf("\nDo you want to repeat the program (Y/y)? ");
        scanf(" %c", &repeat);
}while(repeat == 'y' || repeat == 'Y');

    return 0;
}