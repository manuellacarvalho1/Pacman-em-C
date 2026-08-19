#define CIMA 'w'
#define BAIXO 's'
#define ESQUERDA 'a'
#define DIREITA 'd'

void move(char comando);
int acabou();
int ehdirecao(char comando);
void fantasmas();
int praondeofantasmavai(int xatual, int yatual, int* xdestino, int*ydestino);