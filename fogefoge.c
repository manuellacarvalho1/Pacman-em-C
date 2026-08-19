#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mapa.h"
#include "fogefoge.h"


MAPA labi;
POSICAO heroi;

int praondeofantasmavai(int xatual, int yatual, int* xdestino, int*ydestino) {

    int opcoes[4][2] = {
        { xatual, yatual +1},
        { xatual+1, yatual},
        { xatual, yatual -1},
        { xatual-1, yatual},
    };

    srand(time(0));
    for(int i = 0; i < 10; i++) {
        int posicao = rand() % 4;

        if(ehvalida(&labi, opcoes[posicao] [0], opcoes[posicao][1]) 
        && ehvazia(&labi, opcoes[posicao] [0], opcoes[posicao][1])) {
            *xdestino = opcoes[posicao][0];
            *ydestino = opcoes[posicao][1];

            return 1;
        }
    }

    return 0;
}

void fantasmas() {
    MAPA copia;
    copiamapa(&copia, &labi);

    for(int i = 0; i < labi.linhas; i ++) {
        for(int j = 0; j < labi.colunas; j++) {

            if(copia.mapa[i][j] == FANTASMA) {

                int xdestino;
                int ydestino;

                int encontrou = praondeofantasmavai(i, j, &xdestino, &ydestino);

                if(encontrou) {
                    andanomapa(&labi, i, j, xdestino, ydestino);
                }
            }
        }
    }
    liberamapa(&copia);
}

int acabou() {
    return 0;
}

int ehdirecao(char comando) {
    return comando == 'a' || 
        comando == 'w' ||
        comando == 'd' ||
        comando == 's';
}

void move(char comando) {

    if(!ehdirecao(comando))
        return;
        
    int proximox = heroi.x;
    int proximoy = heroi.y;

    switch(comando) {
        case ESQUERDA:
            proximoy--;
            break;
        case CIMA:
            proximox--;
            break;
        case BAIXO:
            proximox++;
            break;
        case DIREITA:
            proximoy++;
            break;
     } 

    if(!ehvalida(&labi, proximox, proximoy))
        return;

    if(!ehvazia(&labi, proximox, proximoy))
        return;

    andanomapa(&labi, heroi.x, heroi.y, proximox, proximoy);
    heroi.x = proximox;
    heroi.y = proximoy;

}

int main() {

    lemapa(&labi);
    encontramapa(&labi, &heroi, HEROI);

    do {
        imprimemapa(&labi);

        char comando;
        scanf(" %c", &comando);
        move(comando);
        fantasmas();

    } while(!acabou());
    
    liberamapa(&labi);
}