#include <stdio.h>
int main(){
	
	//Entrada de usuario
	//Pedir al usuario su fecha de nacimiento
	
	int fecha_De_Nacimiento;
	
	printf("Ingresa tu fecha de nacimiento: ");
	scanf("%d", &fecha_De_Nacimiento);
	
	printf("fecha de nacimiento: %d", fecha_De_Nacimiento);
	
	getchar();
	getchar(); //Para cuando el usuario presione una tecla, el programa se cierre para eso usamos getchar();
	
	return 0;
}
