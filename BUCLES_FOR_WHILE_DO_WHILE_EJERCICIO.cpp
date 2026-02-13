#include <stdio.h>
#include <conio.h>

int main(){

	for(int i = 0; i < 10; i++){
		printf("%d\n", i);
	}


	int contrasena;	
	do{
		printf("Introduce tu contraseña: \n");
		scanf("%i", &contrasena);
		
	}while(contrasena!=123);
	printf("Bienvenido");	
	
	getchar();
	
	return 0;
	
}
