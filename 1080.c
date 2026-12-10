/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 14/10/2026
Objetivo    : ler 100 números inteiros e pegar imprimir o maior entre eles e qual é a posição dele no vetor
Dificuldade : Não tive nenhuma, era bem simples
Uso de IA   : Não usei IA
-------------------------------------------------------------------------- */

#include <stdio.h>
 
int main() {
    int maior,j, i, num;
    scanf("%d", &maior); j=1;
    for(i=0; i<99; i++){
        scanf("%d", &num);
        if(maior<num){
            maior=num;
            j = i+2;
        }
    }
    printf("%d\n%d\n", maior, j);
    return 0;
}
