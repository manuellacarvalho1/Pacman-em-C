struct mapa {
    char** mapa;
    int linhas;
    int colunas;
};

typedef struct mapa MAPA;

void liberamapa(MAPA* labi);
void lemapa(MAPA* labi);
void alocamapa(MAPA* labi);
void imprimemapa(MAPA* labi);

void move(char comando);
int acabou();
