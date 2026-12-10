/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 10/11/2026
Objetivo    : descobrir quantos elementos do grafo são conexos
Dificuldade : fiquei meioconfusa em como implementar os grafos em um código
Uso de IA   : usei para entender como eu manipulava os grafos
-------------------------------------------------------------------------- */

#include <stdio.h>
int v, matriz[26][26] = {0}, visitado[26], quantidade;
char componente[26];
 void dfs(int atual) {
    visitado[atual] = 1;
    componente[quantidade] = atual + 'a';
    quantidade++;

    for(int j = 0; j < v; j++) {
        if(matriz[atual][j] == 1 && visitado[j] == 0) {
            dfs(j);
        }
    }
}
void ordenar() {
    int i, j;
    char temp;

    for(i = 0; i < quantidade - 1; i++) {
        for(j = 0; j < quantidade - 1 - i; j++) {
            if(componente[j] > componente[j+1]) {
                temp = componente[j];
                componente[j] = componente[j+1];
                componente[j+1] = temp;
            }
        }
    }
}
int main() {
    int n, e;
    int i, j, casos, componentes;
    char m, o;
    scanf("%d", &n);
    for(casos=0; casos<n; casos++){
        quantidade =0;
        componentes =0; 
        for(i=0; i<26; i++){
            visitado[i]=0;
            for(j=0; j<26; j++){
                matriz[i][j] =0;
            }
        }
        scanf("%d %d", &v, &e);
        char a[v];
        
        for(i=0; i<v; i++){
            a[i] = 'a' + i;
        }
        for(j=0; j<e; j++){
            scanf(" %c %c", &m, &o);
            matriz[m-'a'] [o-'a']= 1;
            matriz [o-'a'] [m-'a'] = 1;
        }
        printf("Case #%d:\n", casos+1);

        for(i = 0; i < v; i++) {
            if(visitado[i] == 0) {

                quantidade = 0;
                dfs(i);
                ordenar();

                componentes++;

                for(j=0; j<quantidade; j++){
                    printf("%c,", componente[j]);
                }
                printf("\n");
            }
        }
        printf("%d connected components\n\n", componentes);
        
    }

    return 0;
}
