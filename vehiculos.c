#include "vehiculos.h"

// limpia el buffer de la etrada
void limpiarbuffer()
{
    char c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}
// solo enteros
int leerentero()
{
    int num;
    int valido;
    do
    {
        valido = scanf("%d", &num);
        if (valido != 1)
        {
            printf("error: ingrese solo numeros\n");
            limpiarbuffer();
        }
    } while (valido != 1);
    limpiarbuffer();
    return num;
}
// solo numeros, decimales
float leerfloat()
{
    float num;
    int valido;
    do
    {
        valido = scanf("%f", &num);
        if (valido != 1)
        {
            printf("ingrese solo numeros\n");
            limpiarbuffer();
        }
    } while (valido != 1);
    limpiarbuffer();
    return num;
}
// leer caracteres
void leertexto(char texto[])
{
    int i;
    int valido;
    do
    {
        valido = 1;
        scanf("%s", texto);
        limpiarbuffer();
        for (i = 0; texto[i] != '\0'; i++)
        {
            if ((texto[i] < 'a' || texto[i] > 'z') &&
                (texto[i] < 'A' || texto[i] > 'Z'))
            {
                valido = 0;
                break;
            }
        }
        if (!valido)
        {
            printf("ingrese solo letras\n");
        }
    } while (!valido);
}

// agrega un carro
void agregarvehiculo()
{
    FILE *archivo;
    struct vehiculo v;
    archivo = fopen("vehiculos.txt", "a");
    if (archivo == NULL)
    {
        printf("error al abrir archivo\n");
        return;
    }
    printf("id: ");
    v.id = leerentero();
    printf("marca: ");
    leertexto(v.marca);
    printf("tipo: ");
    leertexto(v.tipo);
    printf("estado (nuevo/usado): ");
    leertexto(v.estado);
    printf("precio: ");
    v.precio = leerfloat();

    fprintf(archivo, "%d %s %s %s %.2f\n",
            v.id, v.marca, v.tipo, v.estado, v.precio);
    fclose(archivo);
    printf("vehiculo agregado\n");
}

// muestra los carros
void mostrarvehiculos()
{
    FILE *archivo;
    struct vehiculo v;
    archivo = fopen("vehiculos.txt", "r");
    if (archivo == NULL)
    {
        printf("no hay vehiculos registrados\n");
        return;
    }
    while (fscanf(archivo, "%d %s %s %s %f",
                  &v.id, v.marca, v.tipo, v.estado, &v.precio) != EOF)
    {
        printf("\nid %d", v.id);
        printf("\nmarca %s", v.marca);
        printf("\ntipo %s", v.tipo);
        printf("\nestado %s", v.estado);
        printf("\nprecio %.2f\n", v.precio);
    }
    fclose(archivo);
}

// busca vehiculos segun las caracteristicas que uno poone
void buscarvehiculos(char marca[], char tipo[], float presupuesto)
{
    FILE *archivo;
    struct vehiculo v;
    int encontrado = 0;
    archivo = fopen("vehiculos.txt", "r");
    if (archivo == NULL)
    {
        printf("no hay carros disponibles\n");
        return;
    }
    while (fscanf(archivo, "%d %s %s %s %f",
                  &v.id, v.marca, v.tipo, v.estado, &v.precio) != EOF)
    {
        if (strcmp(v.marca, marca) == 0 &&
            strcmp(v.tipo, tipo) == 0 &&
            strcmp(v.estado, "usado") == 0 &&
            v.precio <= presupuesto)
        {
            printf("\nid %d", v.id);
            printf("\nmarca %s", v.marca);
            printf("\ntipo %s", v.tipo);
            printf("\nestado %s", v.estado);
            printf("\nprecio %.2f\n", v.precio);
            encontrado = 1;
        }
    }
    if (!encontrado)
    {
        printf("\nno hay carros con asi\n");
    }
    fclose(archivo);
}