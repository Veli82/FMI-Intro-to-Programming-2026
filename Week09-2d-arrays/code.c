#include <stdio.h>



void printMatrix(int matrix[100][100], unsigned rows, unsigned cols)
{
    if (rows >= 100 || cols >= 100) return;
    for (int i = 0; i < rows; i++)
    {
       for (int j = 0; j < cols; j++)
       {
          printf("%d ", matrix[i][j]);
       }
       printf("\n");
       
    }
}

void initMatrix(int matrix[100][100], unsigned rows, unsigned cols)
{
    if (rows >= 100 || cols >= 100) return;
    for (int i = 0; i < rows; i++)
    {
        
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

int findMax(int matrix[100][100], unsigned rows, unsigned cols)
{
    if (rows >= 100 || cols >= 100) return -1;

    int maxEl = matrix[0][0];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            //za vs element v matricata
            if (matrix[i][j] > maxEl) maxEl = matrix[i][j];
        }
        
    }
    return maxEl;
}

int sumMainDiag(int matrix[100][100], unsigned size)
{
    if (size >= 100) return -1;
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (i == j) sum += matrix[i][j];
        }
    }

    // for (int i = 0; i < size; i++)
    // {
    //     sum += matrix[i][i];
    // }
    
    return sum;
} 

int sumSecndDiag(int matrix[100][100], unsigned size)
{
    if (size >= 100) return -1;
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (i + j == size - 1) sum += matrix[i][j];
        }
    }
    return sum;
}

int isMagicSquare(int matrix[100][100], unsigned size)
{
    if (size >= 100) return -1;
    int magicSum = 0;
    for (int i = 0; i < size; i++)
    {
        magicSum += matrix[0][i];
    }
    
    for (int i = 0; i < size; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < size; j++)
        {
            rowSum += matrix[i][j];
        }
        if (magicSum != rowSum) return 0;
    }

    for (int i = 0; i < size; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < size; j++)
        {
            rowSum += matrix[j][i];
        }
        if (magicSum != rowSum) return 0;
    }
    
    return 1;
}


int main()
{   
    int matrix[100][100] = {0};

    int rows = 0;
    int cols = 0;

    scanf("%d %d", &rows, &cols);

    initMatrix(matrix, rows, cols);

    printf("%d \n", isMagicSquare(matrix,rows));

    printMatrix(matrix, rows, cols);
}