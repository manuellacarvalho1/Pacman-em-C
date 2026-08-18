#include <stdio.h>
#include <stdlib.h>
#include "mapa.h"

MAPA labi;
POSICAO heroi;

int acabou() {
    return 0;
}

void move(char comando) {
 
    labi.mapa[heroi.x][heroi.y] = '.';

    switch(comando) {
        case 'a':
            labi.mapa[heroi.x][heroi.y-1] = '@';
            heroi.y--;
            break;
        case 'w':
            labi.mapa[heroi.x-1][heroi.y] = '@';
            heroi.x--;
            break;
        case 's':
            labi.mapa[heroi.x+1][heroi.y] = '@';
            heroi.x++;
            break;
        case 'd':
            labi.mapa[heroi.x][heroi.y+1] = '@';
            heroi.y++;
            break;
     } 
}

int main() {

    lemapa(&labi);
    encontramapa(&labi, &heroi, '@');

    do {
        imprimemapa(&labi);

        char comando;
        scanf(" %c", &comando);
        move(comando);

    } while(!acabou());
    
    liberamapa(&labi);
}