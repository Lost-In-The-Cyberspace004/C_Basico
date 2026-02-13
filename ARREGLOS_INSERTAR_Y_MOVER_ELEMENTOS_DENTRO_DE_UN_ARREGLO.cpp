// Archivo: ARREGLOS_INSERTAR_Y_MOVER_ELEMENTOS_DENTRO_DE_UN_ARREGLO.cpp

#include <stdio.h> // Biblioteca estándar para printf y scanf

int main(){
    // Definimos un espacio fijo de 100 enteros
    // Aunque solo uses 5, el programa reserva 100 "cajones" en memoria.
    int arreglo[100], tam, pos, indice, numero;
    
    printf("Ingresa el tamaño del arreglo: \n");
    scanf("%i", &tam); // Guardamos cuántos cajones usaremos realmente
    
    // El bucle for llena el arreglo desde el índice 0 hasta tam-1
    for(indice = 0; indice <= tam-1; indice++){
        printf("Introduce un valor numerico: \n");
        scanf("%i", &arreglo[indice]); // & indica la dirección de memoria del cajón
    }

    printf("En posicion quieres insertar el numero: \n");
    scanf("%i", &pos); // El usuario elige dónde meter el nuevo dato
    
    printf("Introduce un numero: \n");
    scanf("%i", &numero);
    
    /* LÓGICA DE DESPLAZAMIENTO:
       Para no sobreescribir datos, empezamos desde el final (tam) hacia atrás.
       Imagina una fila de personas: para meter a alguien en el puesto 2, 
       el del puesto 5 se mueve al 6, el del 4 al 5...
    */
    for(indice = tam; indice >= pos+1; indice--){
        arreglo[indice] = arreglo[indice-1]; // Movemos el valor a la derecha
        // NOTA: Hay un detalle en tu código original: el arreglo[pos] = numero 
        // debería estar FUERA del bucle para que se asigne una sola vez.
    }
    arreglo[pos] = numero; // Se inserta el nuevo número en el hueco creado
    
    // Imprimimos tam + 1 porque ahora tenemos un elemento extra
    for(indice = 0; indice <= tam; indice++){
        printf("%i\n", arreglo[indice]);
    }
    return 0;
}
