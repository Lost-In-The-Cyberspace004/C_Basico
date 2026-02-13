#include <stdio.h>
#include <conio.h> //para estilos
int main(){
    
    int semestre;
    
    printf("Ingresa el semestre a cursar: ");
    scanf("%d", &semestre);
    
    if(semestre>3){
        printf(" vas a ver 10");
    }else{
        if(semestre < 4){
            printf("12");
        }
    }
    return 0;
}
