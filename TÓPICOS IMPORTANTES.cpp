//          TÓPICOS IMPORTANTES

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>


typedef int Tipovalor;

const float PI = 3.14;

#define PI 3.14

void ImprimeMenu(int &opcao){
     printf("\n\t\tMenu\n");
     printf("\n\t1 - OPCAO 1");
     printf("\n\t2 - OPCAO 2");
     printf("\n\t3 - OPCAO 3");
     printf("\n\t4 - SAIR");
     printf("\nDigite a opcao desejada: ");
     scanf("%d", &opcao);
}

void ControlaMenu(int opcao){
     switch(opcao){
     case 1:
          
          break;

     case 2:
          
          break;

     case 3:
          
          break;

     case 4:

          break;

     default:
             printf("Opcao invalida!\n");
     }
}

int main()
{
 // int opcao;
 // ImprimeMenu(opcao);
 // ControlaMenu(opcao);

//  int Tipovalor;

    //PI = 5;

    float = valor;
    
    valor = 5.70;
    
    valorINT !=(int) valor;

    if(valor){
              printf("\n\nTem parte decimal\n\n");
    }else{
          printf("\n\nValor inteiro");
    }




    printf("Pi = %f\n", PI);
    printf("TIPO VALOR = %d \n", Tipovalor);

    system("PAUSE");
    return 0;
}
