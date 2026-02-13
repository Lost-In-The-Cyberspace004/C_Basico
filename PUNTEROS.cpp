// Archivo: PUNTEROS.cpp

#include <stdio.h>

int main(){
    int Numero; // Una variable normal que guarda un entero
    int *p;     // Un PUNTERO. El '*' dice: "p no guarda números, guarda direcciones"
    
    p = &Numero; // El '&' es el operador de dirección. p ahora conoce la "casa" de Numero
    
    printf("Introduce un numero de cuenta: \n");
    scanf("%d", &Numero);
    
    // %x muestra la dirección en hexadecimal (ej: 0x7ffd...)
    // %i muestra el contenido real de la variable
    printf("Direccion de memoria: %x\n" "contenido de la variable: %i\n", p, Numero);

    return 0;
}
