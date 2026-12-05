#include <stdio.h>

int main()
{
    float nota1Ana, nota2Ana, mediaAna;
    float nota1Beto, nota2Beto, mediaBeto;

    printf("Digite a primeira nota de Ana: ");
    scanf("%f", &nota1Ana);

    printf("Digite a segunda nota de Ana: ");
    scanf("%f", &nota2Ana);

    printf("Digite a primeira nota de Beto: ");
    scanf("%f", &nota1Beto);

    printf("Digite a segunda nota de Beto: ");
    scanf("%f", &nota2Beto);

    mediaAna = (nota1Ana + nota2Ana) / 2;
    mediaBeto = (nota1Beto + nota2Beto) / 2;

    printf("Media de Ana: %.2f\n", mediaAna);
    printf("Media de Beto: %.2f\n", mediaBeto);

    return 0;
}
