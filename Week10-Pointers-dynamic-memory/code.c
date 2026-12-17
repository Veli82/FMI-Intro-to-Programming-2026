#include <stdio.h>
#include <stddef.h> //for NULL macro
#include <stdlib.h> //for malloc and free


int* initArr(unsigned size)
{
    int* arr = (int*)malloc(sizeof(int) * size);
    if (arr == NULL) return NULL;
    for (int i = 0; i < size; i++)
    {
        arr[i] = i;
    }
    return arr;
}

void printArr(const int* arr, unsigned size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}

//task 4
int* push_back(const int* arr, unsigned size, int val)
{
    unsigned newSize = size+1;
    int* newArr = (int*)malloc(sizeof(int) * newSize);
    for (int i = 0; i < size; i++)
    {
        newArr[i] = arr[i];
    }
    newArr[newSize-1] = val;
}

//task 5.1
//we pass size as a pointer so changes to *size are kept after the function ends
int* pop_back(const int* arr, unsigned* size, int val)
{
    *size-=1;
    int* newArr = (int*)malloc(sizeof(int) * (*size));
    for (int i = 0, j = 0; i < (*size) + 1; i++)
    {
        if (val != arr[i])
            newArr[j++] = arr[i];
    }
    return newArr;
}


int main()
{
    //allocate an int variable
    // int* dyn_var = (int*)malloc(sizeof(int));
    // *dyn_var = 10;
    // printf("%p", dyn_var);
    //we use "%p" to print pointers (and addresses in general)

    int size;
    scanf("%d", &size);
    // int* dyn_arr = (int*)malloc(sizeof(int) * size); //allocate an int array with dynamic size
    //free(dyn_arr);

    int* arr = initArr(size);   //function returns an array
    int* arr1 = removeEl(arr,&size,3); //function returns an array and changes size
    printf("%d\n",size);
    printArr(arr1, size);
    free(arr);  //allways free dynamic memory after use!!!
    free(arr1); //allways free dynamic memory after use!!!
    // arr = NULL;
    // arr1 = NULL;
    // printf("\n%d", *arr);    //ERROR!

    //pointer arithmetic:
    int arr2[4] = {1,2,3,4};
    int* secEl = &arr2[1];
    secEl++;
    printf("%d", *secEl); //prints third
    
    //these 2 are the same:
    printf("%p\n", arr2);
    printf("%p", &arr2[0]);

    //const pointers
    int a = 10;
    int* const ptr = &a;
    //ptr = NULL; //ERROR
    const int* ptr1 = &a;
    //*ptr1 = 15; //ERROR



    //arr[i] is equivalent to *(arr+i)
}

//machine code -- 100110101