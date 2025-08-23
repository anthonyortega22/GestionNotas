#include <stdio.h>
#include "estudiante.h"

// Aquí implementas cada función
void ingresarDatosEstudiante(Estudiante *e) {
	
	printf("Ingrese nombre: ");
	scanf("%49s", e->nombre);
	printf("Ingrese codigo: ");
	scanf("%19s", e->codigo);
	
}

void ingresarNotasPeriodo(Periodo *p) {
	// Cantidad de notas
	while (1) {
		printf("¿Cuántas notas desea ingresar para este periodo? (1-5): ");
		if (scanf("%d", &p->cantidad) != 1) {
			printf("? Entrada inválida. Debe ser un número entero.\n");
			while (getchar() != '\n'); // limpiar buffer
			continue;
		}
		if (p->cantidad < 1 || p->cantidad > MAX_NOTAS) {
			printf("? Número inválido. Debe estar entre 1 y %d.\n", MAX_NOTAS);
		} else {
			break;
		}
	}
	
	// Notas del periodo
	for (int i = 0; i < p->cantidad; i++) {
		while (1) {
			printf("Ingrese nota %d (0.0 - 5.0): ", i+1);
			if (scanf("%f", &p->notas[i]) != 1) {
				printf("? Entrada inválida. Ingrese un número decimal.\n");
				while (getchar() != '\n'); // limpiar buffer
				continue;
			}
			if (p->notas[i] < 0 || p->notas[i] > 5) {
				printf("? La nota debe estar entre 0.0 y 5.0.\n");
			} else {
				break; // ? válido
			}
		}
	}
}


void calcularPromedioPeriodo(Periodo *p){
	
	float suma = 0;
	for(int i = 0; i < p->cantidad; i++){
		suma += p->notas[i];
	}
	p->promedio = suma / p->cantidad;
}
	
void calcularNotaDefinitiva(Estudiante *e){

	float per1 = e->periodos[0].promedio * 0.35;  // Primer periodo
	float per2 = e->periodos[1].promedio * 0.35;  // Segundo periodo
	float per3 = e->periodos[2].promedio * 0.30;  // Tercer periodo
	
	e->notaDefinitiva = per1 + per2 + per3;
	
}
	
	

void mostrarResultados(const Estudiante *e) {
	printf("\n===== RESULTADOS DEL ESTUDIANTE =====\n");
	printf("Nombre: %s\n", e->nombre);
	printf("Codigo: %s\n", e->codigo);
	
	for (int i = 0; i < NUM_PERIODOS; i++) {
		printf("Promedio del periodo %d: %.2f\n", i+1, e->periodos[i].promedio);
	}
	
	printf("-------------------------------------\n");
	printf("Nota definitiva: %.2f\n", e->notaDefinitiva);
	printf("=====================================\n");
}
	
	

