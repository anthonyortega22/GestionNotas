#include <stdio.h>
#include <stdbool.h>
#include "estudiante.h"

int main() {
	Estudiante e;
	int opcion;
	bool notasIngresadas = false;   // bandera: ¿ya se ingresaron notas?
	bool promediosCalculados = false;
	
	// 1. Datos del estudiante
	ingresarDatosEstudiante(&e);
	
	// 2. Menú principal
	do {
		printf("\n===== MENU ESTUDIANTE =====\n");
		printf("1. Ingresar notas por periodo\n");
		printf("2. Calcular promedios de cada periodo\n");
		printf("3. Calcular nota definitiva\n");
		printf("4. Mostrar resultados\n");
		printf("0. Salir\n");
		printf("Seleccione una opcion: ");
		
		if (scanf("%d", &opcion) != 1) {
			printf("\n? Entrada inválida. Debe ser un número.\n");
			while (getchar() != '\n'); // limpiar buffer de entrada
			opcion = -1; // fuerza que caiga en "default"
		}
		
		switch (opcion) {
		case 1:
			for (int i = 0; i < NUM_PERIODOS; i++) {
				printf("\n--- Periodo %d ---\n", i+1);
				ingresarNotasPeriodo(&e.periodos[i]);
			}
			notasIngresadas = true;
			break;
			
		case 2:
			if (!notasIngresadas) {
				printf("\n? Debes ingresar las notas primero.\n");
			} else {
				for (int i = 0; i < NUM_PERIODOS; i++) {
					calcularPromedioPeriodo(&e.periodos[i]);
					printf("\n El promedio del periodo %d es: %.2f\n", i+1, e.periodos[i].promedio);
				}
				printf("\nPromedios calculados correctamente.\n");
				promediosCalculados = true;
			}
			break;
			
		case 3:
			if (!promediosCalculados) {
				printf("\n? Primero debes calcular los promedios.\n");
			} else {
				calcularNotaDefinitiva(&e);
				printf("\nLa nota definitiva calculada es %.2f.\n", e.notaDefinitiva);
			}
			break;
			
		case 4:
			if (!notasIngresadas) {
				printf("\n? No hay datos para mostrar.\n");
			} else {
				mostrarResultados(&e);
			}
			break;
			
		case 0:
			printf("\nSaliendo del programa...\n");
			break;
			
		default:
			printf("\n? Opcion no valida.\n");
			break;
		}
	} while (opcion != 0);
	
	return 0;
}
