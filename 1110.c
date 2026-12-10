/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1110
Data        : 31/08/2026
Objetivo    : Imprimir as cartas descartadas e a que sobrou na pilha
Dificuldade : não consegui muito bem desenvolver como resolver as pilhas
Uso de IA   : utilizei para auxiliar na correção do código ao longo do caminho
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {

    int n, pilha[100], topo, fim, i;

    while (1) {

        scanf("%d", &n);

        if (n == 0) {
            break;
        }

        for (i = 0; i < n; i++) {
            pilha[i] = i + 1;
        }

        topo = 0;
        fim = n;

        printf("Discarded cards:");

        while (fim - topo > 1) {
            if(fim-topo==2){
                printf(" %d", pilha[topo]);
            }
            else{
                printf(" %d,", pilha[topo]);
            }
            topo++;
            if(fim - topo > 1){
            pilha[fim] = pilha[topo];
            fim++;
            topo++;
            }
        }
        printf("\nRemaining card: %d\n", pilha[topo]);
    }

    return 0;
}

