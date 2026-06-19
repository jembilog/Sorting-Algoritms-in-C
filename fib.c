#include <stdio.h>

int main(){

    int prev1 = 0;
    int prev2 = 1; 
    int fibn;

    printf("%d ", prev1);
    printf("%d ", prev2);

    for (int i = 0 ; i < 18; i++){
        fibn = prev1 + prev2;//next = 0 + 1;
        prev1 = prev2;//
        prev2 = fibn;
        printf("%d ", fibn);
    }

    return 0;
}