#include <stdio.h>

    /*EX3*/
    /*29/04/2026*/

int main () {
    int arr [] = {8,3,12,1,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int min = arr[0];

     for (int i = 1; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }


    printf("%d", min);
        
    return 0;
}