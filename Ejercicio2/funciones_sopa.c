char getCharacter(tSoup sopa, int fila, int columna);
void setCharacter(tSoup* sopa, int fila, int columna, char letra);
void setWord(tSoup* sopa, tWord* palabra, int fila, int columna, tOrientation orientacion);
void initSoup(tSoup* sopa, int filas, int columnas);
tWord readWord();
