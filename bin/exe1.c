#include <stdio.h>

int main() {
    double array[10];
    double sum = 0.0;
    
    // Чтение 10 вещественных чисел
    for(int i = 0; i < 10; i++) {
        scanf("%lf", &array[i]);
        sum += array[i];
    }
    
    // Вычисление среднего арифметического
    double average = sum / 10.0;
    
    // Вывод с точностью 2 знака после запятой
    printf("%.2f\n", average);
    
    return 0;
}
