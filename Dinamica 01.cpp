/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char nome [100];
    char curso [100];
    char estado [100];
    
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
    printf("\n Bem-vindo ao CodeLab!");
    
}