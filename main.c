#include <stdio.h>

int main()
{
    char nome [100];
    char curso [100];
    char estado [100];
    float horas;
    
    printf("Olá Vamos começar?\n");
    
    printf("Digite seu nome: \n");
    fgets(nome,100,stdin);
    
    printf("Digite seu curso: \n");
    fgets(curso,100,stdin);
    
    printf("Digite seu estado: \n");
    fgets(estado,100,stdin);
    
    printf("\nOlá, %s", nome);
    printf("\nQue bom ter você conosco!\n");
    printf("Você está cursando %s", curso);
    printf("e vai ser aluno destaque de %s", estado);
    printf("\n Bem-vindo ao CodeLab!\n");
    
    
    do {
        printf("\nQuantas horas você pretende se dedicar aos estudos? ");
        scanf("%f", &horas);

        if (horas < 0.0f || horas > 80.0f) {
            printf("\nEntrada invalida! Nao sao aceitos valores negativos ou acima de 80.\n");
        }
    } while (horas < 0.0f || horas > 80.0f);

    printf("\nHoras validas: %.2f\n", horas);
    return 0;
}
    
    
