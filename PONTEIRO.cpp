//               PONTEIRO

// O ponteiro, trabalha sempre armazena endereços de memória.




#include <stdio.h>
#include <stdlib.h>

int main()
{
    int valor;
    int *Pontvalor;


    Pontvalor = &valor;

    valor = 10;
    
    printf("Ponteiro = %d\n", *Pontvalor);
    printf("\n\nValor = %d\n\n", valor);




    system("PAUSE");
    return 0;
}
