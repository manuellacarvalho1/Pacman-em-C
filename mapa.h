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

void encontramapa (MAPA* labi, POSICAO* p, char c);
void liberamapa(MAPA* labi);
void lemapa(MAPA* labi);
void alocamapa(MAPA* labi);
void imprimemapa(MAPA* labi);

int ehdirecao(char comando);
void move(char comando);
int ehvalida(MAPA* labi, int x, int y);
int ehvazia(MAPA* labi, int x, int y);
int acabou();
void andanomapa(MAPA* labi, int xorigem, int yorigem, int xdestino, int ydestino);
