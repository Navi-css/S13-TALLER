#include <stdio.h>
#include "vehiculos.h"
#include "ventas.h"

int main()
{
    int opcion;
    char marca[20];
    char tipo[20];
    float presupuesto;
    int id_vehiculo;
    char cliente[30];
    do
    {
        printf("\n--concesionaria ruedas de oro--\n");
        printf("1. agregar vehiculo\n");
        printf("2. mostrar vehiculos\n");
        printf("3. buscar vehiculos\n");
        printf("4. registrar venta\n");
        printf("5. salir\n");
        printf("opcion: ");
        opcion = leerentero();
        switch (opcion)
        {
        case 1:
            agregarvehiculo();
            break;
        case 2:
            mostrarvehiculos();
            break;
        case 3:
            printf("marca: ");
            leertexto(marca);
            printf("tipo: ");
            leertexto(tipo);
            printf("presupuesto: ");
            presupuesto = leerfloat();
            buscarvehiculos(marca, tipo, presupuesto);
            break;
        case 4:
            printf("id del vehiculo: ");
            id_vehiculo = leerentero();
            printf("nombre del cliente: ");
            leertexto(cliente);
            registrarventa(id_vehiculo, cliente);
            break;
        case 5:
            printf("gracias por elegirnos :)\n");
            break;
        default:
            printf("opcion invalida\n");
        }
    } while (opcion != 5);
    return 0;
}