accio reverseWord(sor palabra: tWord)
    var i, j: enter
    var temp: caracter
fvar
    i := 1
    j := getWordLength(palabra)
    mentre i < j fer
        temp := palabra.texto[i]
        palabra.texto[i] := palabra.texto[j]
        palabra.texto[j] := temp
        i := i + 1
        j := j - 1
    fmentre
faccio

// Dentro del algorisme fillSoup del ejercicio 3, modifica esta parte:
per i := 1 fins w fer
    word := readWord()

    si getRandomNumber(1, 2) = 1 llavors
        reverseWord(word)
    fsi

    addWordToSearch(search, word)
    hideWordIntoSoup(word, n, m, soup)
fper
