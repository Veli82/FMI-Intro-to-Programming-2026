#include <stdio.h>
#include <stddef.h> //for NULL macro
#include <stdlib.h> //for malloc and free

#define ROWS 10
#define COLS 10

int** allocMatrix(unsigned rows, unsigned cols)
{
    int** matrix = (int**)malloc(rows * sizeof(int*));
    if (matrix == NULL) return NULL;
    for (int i = 0; i < rows; i++)
    {
        matrix[i] = (int*)malloc(cols * sizeof(int));
        //matrix[i] = (int*)calloc(cols, sizeof(int));    //initializes with 0
        if (matrix[i] == NULL)
        {
            for (int j = 0; j < i; j++)
            {
                free(matrix[j]);
            }
            free(matrix);
            return NULL;
        }
    }
    return matrix;
}

void printMatrix(int** matrix, unsigned rows, unsigned cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
        
    }
    
}

void freeMatrix(int** matrix, unsigned rows, unsigned cols)
{
    for (int i = 0; i < rows; i++)
    {
        free(matrix[i]);
    }
    free(matrix);
}

void initMatrix(int** matrix, unsigned rows, unsigned cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
        
    }
}

void print_coords(int** matrix, unsigned n, unsigned m, int value)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (matrix[i][j] == value)
            {
                printf(" (%d, %d) ", i, j);
            }
        }
        
    }
    
}


void st_counter()
{
    static int cnt; //=0 by default
    cnt++;
    printf("%d\n", cnt);
}

void counter()
{
    int cnt = 0;
    cnt++;
    printf("%d\n", cnt);
}


int* removeDup(int* arr, int size)
{
    unsigned to_del_cnt = 0;
    for (int i = 0; i < size - 1; i++)
    {
        if (arr[i] == arr[i+1])
            to_del_cnt++;
    }
    
    unsigned newSize = size - to_del_cnt;
    int* newArr = (int*)malloc(newSize * sizeof(int));
    //int* newArr = (int*)calloc(newSize, sizeof(int));
    if (newArr == NULL) return NULL;

    for (int i = 0, j = 0; i < size - 1; i++)
    {
        if (arr[i] != arr[i+1])
        {
            newArr[j] = arr[i];
            j++;
        }
    }
    newArr[newSize - 1] = arr[size - 1];
    return newArr;
}


void printArray(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    
}

int main()
{   
    //stack memory matrix:
    //int matrix[ROWS][COLS];

    int rows = 0;
    int cols = 0;

    scanf("%d %d", &rows, &cols);
    //dynamic memory matrix
    int** myMatrix = allocMatrix(rows,cols);
    initMatrix(myMatrix, rows, cols);
    print_coords(myMatrix, rows, cols, 4);     //task3 - week9
    //printMatrix(myMatrix,rows,cols);
    freeMatrix(myMatrix,rows,cols);
    myMatrix = NULL;

    //static local variable example
    counter();
    counter();
    counter();

    st_counter();
    st_counter();
    st_counter();

    //task6 - week10
    int arr[] = {1,2,3,3,4};
    int* arr1 = removeDup(arr,5);
    printArray(arr1,4);
    free(arr1);
}