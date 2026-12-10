/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 13/11/2026
Objetivo    : Calcular a quantidade de movimentos necessários para desenhar o labirinto
Dificuldade : entender como que funciona o dfs
-------------------------------------------------------------------------- */

#include <stdio.h>
#define MAX 105

int adj[MAX][MAX];
int visitado[MAX];
int quantidade;

void dfs(int v, int n) {
    visitado[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && visitado[i] == 0) {
            quantidade++;
            dfs(i, n);
        }
    }
}

int main() {
    int t, n, inicio, a;
    int u, v;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &inicio);
        scanf("%d %d", &n, &a);
        quantidade = 0;
        for (int i = 0; i < n; i++) {
            visitado[i] = 0;
            for (int j = 0; j < n; j++) {
                adj[i][j] = 0;
            }
        }
        for (int i = 0; i < a; i++) {
            scanf("%d %d", &u, &v);
            adj[u][v] = 1;
            adj[v][u] = 1;
        }

        dfs(inicio, n);
        printf("%d\n", quantidade * 2);
    }

    return 0;
}
