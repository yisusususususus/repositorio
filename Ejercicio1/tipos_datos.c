typedef enum { HORITZONTAL, VERTICAL, DIAGONAL } tOrientation;

typedef struct {
    int fila;
    int columna;
    tOrientation orientacion;
} tPosition;

typedef struct {
    char texto[16];
    int encontrada;
    tPosition posicion;
} tWord;

typedef enum { VACIA, ALEATORIA, LLENA } tEstadoSopa;

typedef struct {
    char letras[50][50];
    int filas;
    int columnas;
    tEstadoSopa estado;
} tSoup;

typedef struct {
    tWord palabras[15];
    int cantidad;
} tSearch;

typedef struct {
    tSoup sopa;
    tSearch palabrasABuscar;
} tGame;
