/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Beatriz Silva Oliveira
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 29/09/2026
Objetivo    : Criar um algoritmo que permite a um chefe de organização saber se aquele tipo de organização dos vagões é possível
Dificuldade : Acho que foi interpretar o problema e lembrar de todos os while ao longo do caminho
Uso de IA   : tive que usar para a interpretação do problema, pois não estava entendendo qual era a lógica da saída
-------------------------------------------------------------------------- */

#include <stdio.h>

int main(){
    int num, i;
    while(1){
    scanf("%d", &num);
    if(num ==0){
        break;
    }
    int vagoes[1000], espera[1000];
            scanf("%d", &vagoes[0]);
            while(vagoes[0]!=0){
                for(i=1; i<num; i++){
                    scanf("%d", &vagoes[i]);
                }
                int  topo = -1, proximo = 1, possivel = 1;
                    for(i=0; i<num; i++){
                    while (proximo <= num && proximo <= vagoes[i])
                    {
                        topo++;
                        espera[topo] = proximo;
                        proximo++;
                    }
                    if(topo != -1 && espera[topo] == vagoes[i]){
                        topo--;
                    }
                    else{
                        possivel = 0;
                        break;
                    }
                }
        
        if(possivel == 0){
            printf("No\n");
        }
        else{
            printf("Yes\n");
        }
        scanf("%d", &vagoes[0]);
        
    }
    
    printf("\n");
    }
    
    return 0;
}
