#include "ventas.h"

void registrarventa(int id_vehiculo, char cliente[])
{
    FILE *archivo;
    archivo = fopen("ventas.txt", "a");
    if (archivo == NULL)
    {
        printf("error al abrir archivo de ventas\n");
        return;
    }
    fprintf(archivo, "vehiculo %d vendido a %s\n",
            id_vehiculo, cliente);
    fclose(archivo);
    printf("venta registrada correctamente\n");
}