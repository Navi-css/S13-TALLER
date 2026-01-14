#include <stdio.h>
#include <string.h>

struct vehiculo
{
    int id;
    char marca[20];
    char tipo[20];
    char estado[10];
    float precio;
};

// funciones del programa
void agregarvehiculo();
void mostrarvehiculos();
void buscarvehiculos(char marca[], char tipo[], float presupuesto);

// funciones de validaciones
void limpiarbuffer();
int leerentero();
float leerfloat();
void leertexto(char texto[]);
