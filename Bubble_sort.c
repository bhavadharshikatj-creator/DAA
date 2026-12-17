#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i, j, temp;

    for(i = 0; i < 14; i++)
    {
        for(j = 0; j < 14 - i; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Array after Bubble Sort:\n");

    for(i = 0; i < 15; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}