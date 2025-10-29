#include <stdio.h>

int main(int argc, char** argv) {
    double array[10];
    double x;
    int k;
    
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &array[i]);
    }
    
    if(argc > 2) {
        sscanf(argv[1], "%lf", &x);
        sscanf(argv[2], "%d", &k);
    } else {
        return 1;
    }
    
    if(k < 0 || k >= 10) {
        return 1;
    }
    
    for(int i = 9; i > k; i--) {
        array[i] = array[i-1];
    }
    array[k] = x;
    
    for(int i = 0; i < 9; i++) {
        printf("%g", array[i]);
        if(i < 8) printf(" ");
    }
    printf("\n");
    
    return 0;
}
