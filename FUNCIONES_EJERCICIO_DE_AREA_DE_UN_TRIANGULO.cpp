#include <stdio.h>
void funcion_Area_Triangulo(){
	int base, altura, resultado;
	printf("\nDame la base: \n");
	scanf("%d", &base);
	printf("Dame la altura: \n");
	scanf("%d", &altura);
	
	resultado = (base*altura)/2;
	printf("%d \n", resultado);
}

int Suma(){
	int numero_1, numero_2, resultado;
	
	printf("Ingresa un numero: \n");
	scanf("%d", &numero_1);
	
	printf("Ingresa un 2do numero: \n");
	scanf("%d", &numero_2);
	
	resultado = numero_1 + numero_2;
	
	printf("%d\n", resultado);
	
	return resultado;
	
}

int main(){
	
	printf("Area de un triangulo\n");
	
	funcion_Area_Triangulo();
	Suma();
	
	getchar();
	return 0;
}
