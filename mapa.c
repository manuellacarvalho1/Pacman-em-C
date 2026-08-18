#include <stdio.h>
#include <stdlib.h>
#include "mapa.h"

void encontramapa (MAPA* labi, POSICAO* p, char c) {
    for(int i = 0; i < labi->linhas; i ++) {
        for(int j = 0; j < labi->colunas; j++) {
            if(labi->mapa[i][j] == c) {
                p->x = i;
                p->y = j;
                break;
            }
        }
    }
}

void liberamapa(MAPA* labi) {
    for(int i = 0; i < labi->linhas; i++) {
            free(labi->mapa[i]);
        }
        free(labi->mapa);

}

void alocamapa(MAPA* labi){
        labi->mapa = malloc(sizeof(char*) * labi->linhas);   
    for(int i = 0; i < labi->linhas; i++) {
        labi->mapa[i] = malloc(sizeof(char) * (labi->colunas+1));
    }
}

void lemapa(MAPA* labi) {

    FILE* f;
    f = fopen("mapa.txt", "r");
    if(f == 0) {
        printf("Erro na leitura do mapa.\n");
        exit(1);
    }

    fscanf(f, "%d %d", &(labi->linhas), &(labi->colunas));
    
    alocamapa(labi);

    for(int i = 0; i < 5; i++){
        fscanf(f, "%s", labi->mapa[i]);
    }
    fclose(f);
}

void imprimemapa(MAPA* labi) {
    for(int i = 0; i < 5; i++){
            printf("%s\n", labi->mapa[i]);
        }
}