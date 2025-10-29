#include <stdio.h>

int main(int argc, char** argv) {
    double array[10];
    int k;
    
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &array[i]);
    }
    
    if(argc > 1) {
        sscanf(argv[1], "%d", &k);
    } else {
        return 1;
    }
    
    k = k % 10;
    if(k < 0) k += 10;
    
    double temp[10];
    for(int i = 0; i < 10; i++) {
        temp[(i + k) % 10] = array[i];
    }
    
    for(int i = 0; i < 10; i++) {
        printf("%g", temp[i]);
        if(i < 9) printf(" ");
    }
    printf("\n");
    
    return 0;
}
