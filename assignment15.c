#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   

int main() {
   
    srand(time(0));
    int scaled_num = (rand() % 100) + 1;

    printf("Random number (1-100): %d\n", scaled_num);

    return 0;
}