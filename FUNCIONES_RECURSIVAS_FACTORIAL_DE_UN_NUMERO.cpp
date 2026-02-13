#include <stdio.h>

/* DEFINICIÓN DE LA FUNCIÓN RECURSIVA
   Cambiamos 'void' por 'long long' porque necesitamos que la función 
   nos "devuelva" el resultado del cálculo.
*/
long long calcularFactorial(int n) {
    
    // 1. CASO BASE o CONDICIÓN DE PARADA
    // Si n es 0 o 1, el factorial es 1. Sin esto, la función 
    // se llamaría a sí misma infinitamente hasta romper el programa.
    if (n <= 1) {
        return 1; 
    }
    
    // 2. CASO RECURSIVO
    // Aquí es donde ocurre la magia: la función se llama a sí misma.
    // Matemáticamente: n! = n * (n-1)!
    // Ejemplo: si n es 5, devuelve: 5 * calcularFactorial(4)
    else {
        return n * calcularFactorial(n - 1);
    }
}

int main() {
    int num;
    long long resultado;

    printf("Introduzca un numero para calcular su factorial (Recursivo): \n");
    scanf("%i", &num);

    // Validación simple: el factorial no existe para números negativos
    if (num < 0) {
        printf("Error: No existe el factorial de un numero negativo.\n");
    } else {
        // LLAMADA A LA FUNCIÓN
        // Guardamos en 'resultado' lo que la función nos "retorna"
        resultado = calcularFactorial(num);

        /* DETALLE IMPORTANTE:
           Usamos %lld porque el resultado es 'long long'. 
           En tu código original usabas %i, lo cual puede dar errores 
           con números grandes.
        */
        printf("El factorial de %i es = %lld\n", num, resultado);
    }

    getchar(); // Pausa para ver el resultado
    return 0;
}
