#include <stdio.h>
#include <stdlib.h>
#include "mapa.h"

MAPA labi;

int acabou() {
    return 0;
}

void move(char comando) {
    int x;
    int y;

    //acha a posicao do foge foge
    for(int i = 0; i < labi.linhas; i ++) {
        for(int j = 0; j < labi.colunas; j++) {
            if(labi.mapa[i][j] == '@') {
                x = i;
                y = j;
                break;
            }
        }
    }

    switch(comando) {
        case 'a':
            labi.mapa[x][y-1] = '@';
            break;
        case 'w':
            labi.mapa[x-1][y] = '@';
            break;
        case 's':
            labi.mapa[x+1][y] = '@';
            break;
        case 'd':
            labi.mapa[x][y+1] = '@';
            break;
     } 

     labi.mapa[x][y] = '.';
}

int main() {

    lemapa(&labi);

    do {
        imprimemapa(&labi);

        char comando;
        scanf(" %c", &comando);
        move(comando);

    } while(!acabou());
    

    liberamapa(&labi);
}