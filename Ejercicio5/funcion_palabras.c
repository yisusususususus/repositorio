const
    MAXROWS: enter = 50
    MAXCOLUMNS: enter = 50
    MAXLENGTH: enter = 15
    POINT: caracter = '.'
fconst

tipus
    tLetterSoup = tupla
        letters: taula [MAXROWS, MAXCOLUMNS] de caracter
        nRows: enter
        nColumns: enter
    ftupla

    tString = tupla
        letters: taula [MAXLENGTH] de caracter
        length: enter
    ftupla
ftipus

algorisme letterSoup
    var i, n, m, w, x, y, dirX, dirY: enter
    var inputSoup, outputSoup: tLetterSoup
    var currentWord: tString
    var found: boolea
fvar
    inputSoup.nRows := readInteger()
    inputSoup.nColumns := readInteger()
    readInputSoup(inputSoup)

    outputSoup.nRows := inputSoup.nRows
    outputSoup.nColumns := inputSoup.nColumns
    initOutputSoup(outputSoup)

    w := readInteger()
    per i := 1 fins w fer
        currentWord := readString()
        found := fals
        x := 1
        mentre x <= inputSoup.nRows i no found fer
            y := 1
            mentre y <= inputSoup.nColumns i no found fer
                lookForWord(inputSoup, currentWord, x, y, dirX, dirY, found)
                y := y + 1
            fmentre
            x := x + 1
        fmentre

        si found llavors
            putWord(outputSoup, currentWord, x - 1, y - 1, dirX, dirY)
        fsi
    fper

    writeSoup(outputSoup)
falgorisme

accio readInputSoup(entsor soup: tLetterSoup)
    var i, j: enter
    var c: caracter
fvar
    per i := 1 fins soup.nRows fer
        per j := 1 fins soup.nColumns fer
            c := readCharacter()
            mentre no isUpperCaseLetter(c) fer
                c := readCharacter()
            fmentre
            soup.letters[i, j] := c
        fper
    fper
faccio

accio initOutputSoup(entsor soup: tLetterSoup)
    var i, j: enter
fvar
    per i := 1 fins soup.nRows fer
        per j := 1 fins soup.nColumns fer
            soup.letters[i, j] := POINT
        fper
    fper
faccio

funcio isUpperCaseLetter(c: caracter): boolea
    retorna c >= 'A' i c <= 'Z'
ffuncio

funcio readString(): tString
    var string: tString
    var c: caracter
fvar
    c := readCharacter()
    mentre no isUpperCaseLetter(c) fer
        c := readCharacter()
    fmentre

    string.length := 0
    mentre isUpperCaseLetter(c) fer
        string.length := string.length + 1
        string.letters[string.length] := c
        c := readCharacter()
    fmentre

    retorna string
ffuncio

accio lookForWord(ent inputSoup: tLetterSoup, ent word: tString, sor x, y: enter, sor dirX, dirY: enter, sor found: boolea)
    found := fals
    dirX := -1
    mentre dirX <= 1 i no found fer
        dirY := -1
        mentre dirY <= 1 i no found fer
            checkWord(inputSoup, word, x, y, dirX, dirY, found)
            dirY := dirY + 1
        fmentre
        dirX := dirX + 1
    fmentre
    dirX := dirX - 1
    dirY := dirY - 1
faccio

accio checkWord(ent soup: tLetterSoup, ent currentWord: tString, ent x: enter, ent y: enter, ent dirX: enter, ent dirY: enter, sor found: boolea)
    var i: enter
    var match, inBounds: boolea
fvar
    match := cert
    inBounds := (x >= 1) i (x <= soup.nRows) i (y >= 1) i (y <= soup.nColumns)
    i := 1
    mentre i <= currentWord.length i inBounds i match fer
        match := currentWord.letters[i] = soup.letters[x, y]
        x := x + dirX
        y := y + dirY
        inBounds := (x >= 1) i (x <= soup.nRows) i (y >= 1) i (y <= soup.nColumns)
        i := i + 1
    fmentre
    found := match i i > currentWord.length
faccio

accio putWord(entsor soup: tLetterSoup, ent currentWord: tString, ent x: enter, ent y: enter, ent dirX: enter, ent dirY: enter)
    var i: enter
fvar
    i := 1
    mentre i <= currentWord.length fer
        soup.letters[x, y] := currentWord.letters[i]
        x := x + dirX
        y := y + dirY
        i := i + 1
    fmentre
faccio

accio writeSoup(ent soup: tLetterSoup)
    var i, j: enter
fvar
    writeInteger(soup.nRows)
    writeInteger(soup.nColumns)
    writeCharacter(CarriageReturn)
    per i := 1 fins soup.nRows fer
        per j := 1 fins soup.nColumns fer
            writeChar(soup.letters[i, j])
        fper
        writeCharacter(CarriageReturn)
    fper
faccio
