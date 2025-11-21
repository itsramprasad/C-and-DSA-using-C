#include <stdio.h>

int main() {
  
    int i,numbers[5] = {10, 20, 30, 40, 50};
    printf("Array elements are:\n");
    for ( i = 0; i < 5; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }    
    return 0;
}
