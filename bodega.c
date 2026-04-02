#include <stdio.h>

float descuento_global = 0.0;

int main()
{
    float litros, costo_por_litro, costo_total;

    printf("Ingrese los litros producidos: ");
    scanf("%f", &litros);

    printf("Ingrese el costo por litro: ");
    scanf("%f", &costo_por_litro);

    if (litros > 1000)
    {
        descuento_global = 0.15; 
    }
    else if (litros > 500)
    {
        descuento_global = 0.10; 
    }
    else
    {
        descuento_global = 0.05; 
    }

   
    costo_total = litros * costo_por_litro;

    costo_total = costo_total - (costo_total * descuento_global);

    printf("\nCosto total de produccion: %.2f\n", costo_total);
    printf("Descuento aplicado: %.0f%%\n", descuento_global * 100);

    return 0;
}
