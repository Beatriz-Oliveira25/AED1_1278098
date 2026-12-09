/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 25/09/2026
Objetivo    : transformar expressões matemáticas da notação infixa para a notação pós-fixa
Dificuldade : acho que foi conseguir transformar isso em códigoC, pq dps de um tempo eu entendi como a notação funciona
Uso de IA   : transformar o pseudocódigo que eu tinha feito em código
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>
#define MAX 305
char pilha[MAX];
int topo = -1;

void push(char c) {
    topo++;
    pilha[topo] = c;
}

char pop() {
    char c = pilha[topo];
    topo--;
    return c;
}

char top() {
    return pilha[topo];
}

int vazia() {
    return topo == -1;
}

int prioridade(char c) {
    if (c == '^'){
        return 3;
    }
    else if (c == '*' || c == '/'){
        return 2;
    }   
    else if (c == '+' || c == '-'){
        return 1;
    }
    else{
        return 0;
    }
}

int main() {

    int n;
    char expressao[MAX];
    scanf("%d", &n);

    while (n--) {
        scanf("%s", expressao);
        topo = -1;
        int tamanho = strlen(expressao);

        for (int i = 0; i < tamanho; i++) {
            char c = expressao[i];

            if ((c >= 'a' && c <= 'z') ||(c >= 'A' && c <= 'Z') ||(c >= '0' && c <= '9')) {
                printf("%c", c);
            }

            else if (c == '(') {
                push(c);
            }

            else if (c == ')') {
                while (!vazia() && top() != '(') {
                    printf("%c", pop());
                }
                if (!vazia()) {
                    pop();
                }
            }

            else {
                while (!vazia() &&
                       top() != '(' &&
                       (prioridade(top()) > prioridade(c) ||
                       (prioridade(top()) == prioridade(c) && c != '^'))) {

                    printf("%c", pop());
                }
                push(c);
            }
        }

        while (!vazia()) {
            printf("%c", pop());
        }
        printf("\n");
    }
    return 0;
}
