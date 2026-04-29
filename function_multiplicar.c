#include "function_multiplicar.h"

int multiplicar(int a, int b) {
    // Casos base
    if (b == 0) {
        return 0;
    }
    if (b == 1) {
        return a;
    }
    
    // Casos recursivos
    if (b > 0) {
        return a + multiplicar(a, b - 1);
    } else {
        return -multiplicar(a, -b);
    }
    printf("\nFeito por Marcell Augusto (https://github.com/olivermarcell30-dotcom) ");

}
