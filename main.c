#include <stdio.h>
#include <stdlib.h>
#include "mapa.h"

MAPA labi;
POSICAO heroi;

int acabou() {
    return 0;
}

void move(char comando) {

    if(comando != 'a' && 
        comando != 'w' &&
        comando != 'd' &&
        comando != 's') 
            return;
        
 
    int proximox = heroi.x;
    int proximoy = heroi.y;

    switch(comando) {
        case 'a':
            proximoy--;
            break;
        case 'w':
            proximox--;
            break;
        case 's':
            proximox++;
            break;
        case 'd':
            proximoy++;
            break;
     } 

    if(proximox >= labi.linhas)
        return;
    if(proximoy >= labi.colunas)
        return;
    if(labi.mapa[proximox][proximoy] != '.')
        return;

    labi.mapa[proximox][proximoy] = '@';
    labi.mapa[heroi.x][heroi.y] = '.';
    heroi.x = proximox;
    heroi.y = proximoy;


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