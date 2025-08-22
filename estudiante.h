#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#define MAX_NOTAS 5
#define NUM_PERIODOS 3

typedef struct {
	int cantidad;
	float notas[MAX_NOTAS];
	float promedio;
} Periodo;

typedef struct {
	char nombre[50];
	char codigo[20];
	Periodo periodos[NUM_PERIODOS];
	float notaDefinitiva;
} Estudiante;

// Prototipos de funciones
void ingresarDatosEstudiante(Estudiante *e);
void ingresarNotasPeriodo(Periodo *p);
void calcularPromedioPeriodo(Periodo *p);
void calcularNotaDefinitiva(Estudiante *e);
void mostrarResultados(const Estudiante *e);

#endif
