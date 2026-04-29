#include <stdio.h> 

        /*EX2*/
    /*29/04/2026*/

int main () {
    int arr [] = {5,10,15,20};
    int sum = 0;

    for(int i = 0; i < 4; i++) {
        sum += arr[i];
    }
    printf("%d", sum);
    return 0;
}