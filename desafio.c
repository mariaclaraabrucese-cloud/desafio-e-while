#include <stdio.h>

int main()
{
    char nomeAna[50], nomeBeto[50];
    float nota1Ana = 8.0;
    float nota2Ana = 7.5;
    float nota1Beto = 9.0;
    float nota2Beto = 6.5;
    float somaAna, mediaAna;
    float somaBeto, mediaBeto;
    
    // Pede os nomes dos alunos
    printf("Digite o nome do primeiro aluno: ");
    scanf("%s", nomeAna);
    
    printf("Digite o nome do segundo aluno: ");
    scanf("%s", nomeBeto);
    
    // Calcula média da Ana
    somaAna = nota1Ana + nota2Ana;
    mediaAna = somaAna / 2.0;
    
    // Calcula média do Beto
    somaBeto = nota1Beto + nota2Beto;
    mediaBeto = somaBeto / 2.0;
    
    // Resultado da Ana
    printf("\nAluno: %s\n", nomeAna);
    printf("Média: %.2f\n", mediaAna);
    if (mediaAna >= 6.0)
        printf("Situação: Aprovado\n");
    else
        printf("Situação: Reprovado\n");
    
    // Resultado do Beto
    printf("\nAluno: %s\n", nomeBeto);
    printf("Média: %.2f\n", mediaBeto);
    if (mediaBeto >= 6.0)
        printf("Situação: Aprovado\n");
    else
        printf("Situação: Reprovado\n");
    
    return 0;
}
