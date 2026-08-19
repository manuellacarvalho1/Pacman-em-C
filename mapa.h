#define HEROI '@'
#define FANTASMA 'O'
#define VAZIO '.'
#define PAREDE_VERTICAL '|'
#define PAREDE_HORIZONTAL '-'

struct mapa {
    char** mapa;
    int linhas;
    int colunas;
};

typedef struct mapa MAPA;

struct posicao {
    int x;
    int y;
};

typedef struct posicao POSICAO;

void copiamapa(MAPA* destino, MAPA* origem);
void encontramapa (MAPA* labi, POSICAO* p, char c);
void liberamapa(MAPA* labi);
void lemapa(MAPA* labi);
void alocamapa(MAPA* labi);
void imprimemapa(MAPA* labi);

int ehvalida(MAPA* labi, int x, int y);
int ehvazia(MAPA* labi, int x, int y);
void andanomapa(MAPA* labi, int xorigem, int yorigem, int xdestino, int ydestino);
