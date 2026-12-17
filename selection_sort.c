#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i, j, min, temp;

    for(i = 0; i < 14; i++)
    {
        min = i;

        for(j = i + 1; j < 15; j++)
        {
            if(a[j] < a[min])
            {
                min = j;
            }
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Array after Selection Sort:\n");

    for(i = 0; i < 15; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}