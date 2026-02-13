#include <stdio.h>
#define TAM 100  // Definimos una constante para evitar "números mágicos" en el código
int main(){
	//crear una matriz con el numero de filas y columnas que deseemos
	
	int M[TAM][TAM], columna, fila, indice_fila,indice_columna;
	printf("Ingresa el numero de columnas: \n");
	scanf("%i", &columna);
	
	printf("Ingresa el numero de filas: \n");
	scanf("%i", &fila);
	
	// BUCLE ANIDADO: Por cada fila, recorremos todas sus columnas
    for(indice_fila = 0; indice_fila < fila; indice_fila++){ // Cambié <= por < para evitar desbordamiento
        for(indice_columna = 0; indice_columna < columna; indice_columna++){
            printf("Escribe las calificaciones [%i][%i]: ", indice_fila, indice_columna);
            // Guardamos el dato en la intersección exacta
            scanf("%i", &M[indice_fila][indice_columna]); 
        }
    }
	
	printf("\n\t calificaciones: \n\t");
	
	for(indice_fila = 0; indice_fila <= fila; indice_fila++){
		for(indice_columna = 0; indice_columna <= columna; indice_columna++){
			printf("%i\n\t", M[indice_fila][indice_columna]);
			
		}
	}
	getchar();
	return 0;	
}
