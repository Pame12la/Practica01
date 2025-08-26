//Arreglo Matriz NxM
//Pamela Monroy Servin
//Crea una matriz de 3x5 y al crearla la llena con el valor 0

#include<stdio.h>

int fila = 3;
int columna = 5;
int i,j; //variables de control de for ( )de llenar, como los topes
int contador = 100;

int main(void)
{
	int matriz [columna] [fila];
	
	for (i=0; i<fila; i++){
	    for(j=0; j<columna; j++){
	    matriz [i][j] = contador;  //Funciona como una coordenada
	    contador = contador + 1;
        }
	}
	
	for (i=0; i<fila; i++){
	    for(j=0; j<columna; j++){
	       printf("[%i][%i] = %i\t | ",i,j, matriz [i][j]);  
        }
        printf("\n");
	}
	
	int suma = matriz[2][4] + matriz[0][2];
	printf("La suma de dos valores dentro de la matriz: %i \n", suma);
	return 0;
}