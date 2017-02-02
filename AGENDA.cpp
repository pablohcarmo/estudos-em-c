#include <stdio.h>
#include <stdlib.h>

FILE* AbreArquivo (char modo, char caminho[30]){

void FecharArquivo (FILE *arquivo){

void Cadrastra(char nome[30], int telefone){
     FILE *arquivo;
     AbreArquivo ('a', "agenda.txt");
     fprintf(arquivo, "%s %d\n", nome, telefone);
     FecharArquivo(arquivo);
}

void Listar(){
    FILE *arquivo;
    char nome[30];
    int telefone;

    arquivo = AbreArquivo('l', "agenda.txt");

     while(!feof(arquivo)){
           fscanf( arquivo, "%s %d", &nome, &telefone);
           printf("Nome: %s - Telefone: %d ", nome, telefone);
     }
     FecharArquivo(arquivo);
}
 
int main(){
{

    char nome[30];
    int opcao, telefone;

do{
    system("COLOR 8B");
    printf("\n\n\t\tBem vindo ao programa Agenda\n");
    printf("\n\tMENU\n");
    printf("\n1 - Cadastrar nome e telefone");
    printf("\n2 - Listar todos os nomes e telefone");
    printf("\n3 - Sair\n\nDigite sua opcao: ");

    scanf("%d", &opcao);
    system("CLS");

    switch(opcao)
   {
    case 1:
         printf("\nDigite o nome: ");
         setbuf(stdin, NULL);
         gets(nome);
         printf("\nDigite o telefone: ");
         scanf("%d", &telefone);
         Cadastra(nome, telefone)
         system("PAUSE");
         break;

    case 2:
         Listar()
         system("PAUSE");
         break;

    case 3:
          printf("Finalizando...\n");
          system("PAUSE");
          exit(0);
         system("PAUSE");
          break;

     default:
            printf("\nOpcao invalida!\nTente novamente!\n");
            system("PAUSE");
     }
    }while(opcao !=3);


    return 0; 
}
