#include "func_replace_min.h"

int func_replace_min(double *arr, int len)
{
    double min = arr[0];
    double next_min;
    int flag = 0;

    for (int i = 1; i < len; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }

    for (int i = 0; i < len; i++)
    {
        if (arr[i] > min)
        {
            if (flag == 0 || arr[i] < next_min)
            {
                next_min = arr[i];
                flag = 1;
            }
        }
    }

    if (flag == 0)
        return 0;

    for (int i = 0; i < len; i++)
    {
        if (arr[i] == min)
            arr[i] = next_min;
    }

    return 1;
}
