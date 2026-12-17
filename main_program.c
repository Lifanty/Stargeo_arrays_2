
#include <stdio.h>
#include <stdlib.h>
#include "func_replace_min.h"

int main(void)
{
    int len = 0;
    int capacity = 2;
    double current;
    double *arr;
    double *temp;

    FILE *f = fopen("input.txt", "r");

    if (f == NULL)
    {
        printf("File opening error\n");
        return -1;
    }

    arr = malloc(capacity * sizeof(double));

    if (arr == NULL)
    {
        printf("Memory error\n");
        fclose(f);
        return -2;
    }

    while (fscanf(f, "%lf", &current) == 1)
    {
        if (len == capacity)
        {
            capacity *= 2;

            temp = realloc(arr, capacity * sizeof(double));

            if (temp == NULL)
            {
                printf("Memory error\n");
                free(arr);
                fclose(f);
                return -3;
            }

            arr = temp;
        }

        arr[len] = current;
        len++;
    }

    if (len == 0)
    {
        printf("Array is empty\n");
        free(arr);
        fclose(f);
        return -4;
    }

    printf("Array elements: {");
    for (int i = 0; i < len; i++)
        printf("%.2lf ", arr[i]);
    printf("}\n");

    if (func_replace_min(arr, len) == 0)
    {
        printf("There is no element greater than minimum\n");
    }
    else
    {
        printf("New array: {");
        for (int i = 0; i < len; i++)
            printf("%.2lf ", arr[i]);
        printf("}\n");
    }

    free(arr);
    fclose(f);

    return 0;
}
