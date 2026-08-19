#include <stdio.h>
#include <stdlib.h>
#include "mapa.h"
#include "fogefoge.h"


MAPA labi;
POSICAO heroi;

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

    } while(!acabou());
    
    liberamapa(&labi);
}