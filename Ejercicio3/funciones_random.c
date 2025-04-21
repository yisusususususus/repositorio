funcio getRandomNumber(min: enter, max: enter): enter
    retorna min + rand() % (max - min + 1)
ffuncio

funcio getRandomCharacter(): caracter
    var min, max, code: enter
fvar
    min := 65 // Código ASCII de 'A'
    max := 90 // Código ASCII de 'Z'
    code := getRandomNumber(min, max)
    retorna chr(code)
ffuncio

accio fillWithRandomCharacters(ent n: enter, ent m: enter, entsor soup: tSoup)
    var c: caracter
    var i, j: enter
fvar
    per i := 1 fins n fer
        per j := 1 fins m fer
            c := getRandomCharacter()
            setCharacter(soup, i, j, c)
        fper
    fper
faccio

accio writeSoup(ent n, m: enter, ent soup: tSoup)
    var i, j: enter
fvar
    per i := 1 fins n fer
        per j := 1 fins m fer
            writeChar(getCharacter(soup, i, j))
        fper
        writeCharacter(CarriageReturn)
    fper
faccio

accio hideWordIntoSoup(entsor word: tWord, ent n: enter, ent m: enter, entsor soup: tSoup)
    var i, j, ori, len: enter
fvar
    len := getWordLength(word)
    ori := getRandomNumber(1, 3)

    si ori = 1 llavors // VERTICAL
        i := getRandomNumber(1, n - len + 1)
        j := getRandomNumber(1, m)
        per k := 1 fins len fer
            setCharacter(soup, i + k - 1, j, word.texto[k])
        fper
    sino si ori = 2 llavors // HORIZONTAL
        i := getRandomNumber(1, n)
        j := getRandomNumber(1, m - len + 1)
        per k := 1 fins len fer
            setCharacter(soup, i, j + k - 1, word.texto[k])
        fper
    sino // DIAGONAL
        i := getRandomNumber(1, n - len + 1)
        j := getRandomNumber(1, m - len + 1)
        per k := 1 fins len fer
            setCharacter(soup, i + k - 1, j + k - 1, word.texto[k])
        fper
    fsi
faccio

accio addWordToSearch(entsor search: tSearch, ent word: tWord)
    search.palabras[search.cantidad + 1] := word
    search.cantidad := search.cantidad + 1
faccio

accio initSearch(sor search: tSearch)
    search.cantidad := 0
faccio

accio initSoup(ent n, m: enter, sor soup: tSoup)
    soup.filas := n
    soup.columnas := m
    soup.estado := VACIA
faccio

algorisme fillSoup
    var soup: tSoup
    var search: tSearch
    var word: tWord
    var n, m, w, i: enter
fvar
    n := readInteger()
    m := readInteger()
    initSoup(n, m, soup)
    initSearch(search)

    fillWithRandomCharacters(n, m, soup)

    w := readInteger()
    per i := 1 fins w fer
        word := readWord()
        addWordToSearch(search, word)
        hideWordIntoSoup(word, n, m, soup)
    fper

    writeSoup(n, m, soup)
falgorisme
