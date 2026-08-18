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

void move(char comando);
int acabou();
