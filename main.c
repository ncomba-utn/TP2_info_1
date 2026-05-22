/**
	\file    main_ejemplo.c
	\brief   El archivo contiene en la funcion "main" una simulacion de un cajero automatico
	\author  COMBA, Nicolás - (ncomba@frba.utn.edu.ar)
	\date    2025.05.19}
  \version 3.14.15
*/

//--------------
//-- Includes --
//--------------

#include <stdio.h>

/**
	\fn      int main(void)
	\brief   La función simula la operativa de un cajero automatico
	\author  COMBA, Nicolás - (ncomba@frba.utn.edu.ar)
	\date    2025.05.19
	\return  0 en caso de finalización correcta del programa
*/

int main(void){
  int seleccion = 1, cantidad = 0;
  float monto = 0, entregado = 0, solicitado = 0;

   do {
    printf("\n\n\n------ Simulador de Cajero automatico ------\n\n\n");
    printf("Desea realizar una extraccion? (0 para finalizar): ");
    scanf("%d", &seleccion);

    if(seleccion){
      printf("Ingrese un monto a retirar: ");
      scanf("%f", &monto);
      if(monto > 0){ // Todo esto se podria hacer con 2 loops, pero como todavia no se introdujo el
		             // contenido de "vectores" preferi hacerlo de esta manera
        cantidad = 0;
        solicitado = monto;
        entregado = 0;
        while (monto >= 10){
          cantidad++;
          monto -= 10;
          entregado += 10;
        }
        if (cantidad){
          printf("%d billetes de $10\n", cantidad);
          cantidad = 0;
        }
        while (monto >= 5){
          cantidad++;
          monto -= 5;
          entregado += 5;
        }
        if (cantidad){
          printf("%d billetes de $5\n", cantidad);
          cantidad = 0;
        }
        while (monto >= 1){
          cantidad++;
          monto -= 1;
          entregado += 1;
        }
        if (cantidad){
          printf("%d monedas de $1\n", cantidad);
          cantidad = 0;
        }
        while (monto >= 0.5){
          cantidad++;
          monto -= 0.5;
          entregado += 0.5;
        }
        if (cantidad){
          printf("%d monedas de $0.5\n", cantidad);
          cantidad = 0;
        }
        while (monto >= 0.25){
          cantidad++;
          monto -= 0.25;
          entregado += 0.25;
        }
        if (cantidad){
          printf("%d monedas de $0.25\n", cantidad);
          cantidad = 0;
        }
        if (monto > 0){
          printf("1 moneda extra de $0.25 por falta de cambio\n");
          entregado += 0.25;
        }
        printf("El total entregado fue $%f", entregado);
        if (entregado - solicitado){ // Con margen de error por el redondeo de los floats
          printf(" ($%.4f demas)", entregado - solicitado); // Trabajo con 4 decimales para evitar errores de redondeos
        }
      } else {
        printf("El monto ingresado no es valido\n\n\n\n");
      }
    }

  } while (seleccion);


	return 0;
}

/*
Compilación: 	gcc -c main.c -o main.o -Wall
Linkeo: 		gcc main.o -o main -Wall
Ejecución: 		./main
*/
