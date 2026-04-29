#include <stdio.h>

    /*EX4*/
    /*29/04/2026*/

int main () {

    int arr [] = {-2,5,-1,7,0,3};
    int n = 6;

    int count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > 0) {
            count++;
        }
    }
    printf("%d",count);
    return 0;

}