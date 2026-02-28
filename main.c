#include <stdio.h>
#include <math.h>

// Řešení kvadratických funkcí
int main()
{
    
    float a = 0.0;
    float b = 0.0;
    float c = 0.0;

    float x1 = 0.0f;
    float x2 = 0.0f;

    double odmocnina = 0.0f;

    printf("Kalkulacka kvadratickych funkci\n");
    
    printf("Zadejte hodnotu a:");
    scanf("%f", &a);
    if (a == 0)
    {
        printf("Neni definovano");
    }
    else
    {
        printf("Zadejte hodnotu b:");
        scanf("%f", &b);

        printf("Zadejte hodnotu c:");
        scanf("%f", &c);

        odmocnina = (b * b) - (4 * a * c);
        if (odmocnina >= 0)
        {
            odmocnina = sqrt(odmocnina);

            x1 = (-b + odmocnina) / (2 * a);
            x2 = (-b - odmocnina) / (2 * a);

            printf("x1 = %+.2f\n", x1);
            printf("x2 = %+.2f\n", x2);
        }
        else
        {
            printf("Neni definovano");
        }
    }

    return 0;
}