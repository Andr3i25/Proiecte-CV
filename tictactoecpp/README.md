# Joc X și 0 (Tic-Tac-Toe) 

Un joc clasic de X și 0 implementat în C++ cu interfață în consolă și control prin taste săgeți.

## Descrierea Proiectului

Acesta este un joc simplu de X și 0 (Tic-Tac-Toe) pentru doi jucători, implementat în limbajul C++. Jocul se desfășoară într-o grilă de 3x3 în consolă, cu o interfață interactivă care permite navigarea prin poziții folosind tastele săgeți și selecția cu ENTER.

## Caracteristici

- **Interfață interactivă în consolă** - navigare cu tastele săgeți
- **Control prin tastatură** - suport pentru taste săgeți și taste WASD
- **Efect de clipire** - poziția curentă clipește pentru o mai bună vizibilitate
- **Detectare automată a câștigătorului** - verifică linii, coloane și diagonale
- **Detectare remize** - jocul detectează când tabla este plină fără câștigător
- **Reset automată** - posibilitatea de a reîncepe jocul după remize
- **Validare input** - previne mutările în poziții deja ocupate

## Structura Proiectului

proiect/
├── X_0VS.cpp      # Fișierul principal cu logica jocului
├── tablajoc.h     # Header-ul clasei X0
└── tablajoc.cpp   # Implementarea clasei X0

## Clasa X0

Clasa principală care gestionează toate aspectele jocului:

### Membri privați
- `bool GameOver` - starea jocului (terminat/în desfășurare)
- `bool Person` - indicatorul pentru jucătorul curent (true = X, false = 0)

### Metode publice
- `X0(vector<vector<char>>& v)` - constructor care inițializează tabla
- `~X0()` - destructor cu mesaj de final
- `void clearScreen()` - curăță ecranul consolei
- `void Afisare(int row, int col, vector<vector<char>>& v, bool blink)` - afișează tabla cu efect de clipire
- `void input(int& row, int& col, vector<vector<char>> v)` - gestionează input-ul de la utilizator
- `void Reset(vector<vector<char>>& v)` - resetează jocul pentru o nouă partidă
- `void Update(vector<vector<char>>& v)` - verifică condițiile de câștig
- `void SetPerson(bool Person)` / `bool WhoIsPerson()` - gestionează schimbarea jucătorilor
- `void SetGameOver(bool isOver)` / `bool IsGameOver()` - gestionează starea jocului

## Cum să compilezi și să rulezi

### Cerințe
- Compilator C++ (g++, Visual Studio, etc.)
- Sistem de operare Windows (pentru funcțiile `conio.h` și `Windows.h`)

## Cum să joci

1. **Navigare**: Folosește tastele săgeți (↑↓←→) sau tastele WASD pentru a naviga prin grilă
2. **Selecție**: Apasă ENTER pentru a plasa simbolul (X sau 0) în poziția curentă
3. **Ieșire**: Apasă ESC pentru a ieși din selecția curentă
4. **Obiectiv**: Primul jucător care aliniază 3 simboluri pe o linie, coloană sau diagonală câștigă

## Regulile Jocului

- Jocul se desfășoară pe o grilă de 3x3
- Jucătorii se alternează: primul plasează 'X', al doilea plasează '0'
- Câștigi dacă aliniezi 3 simboluri identice pe:
  - Orice linie orizontală
  - Orice coloană verticală  
  - Orice diagonală
- Dacă tabla se umple fără ca nimeni să câștige, este remize
- După remize, jocul se resetează automat

## Funcții Speciale

- **Clipirea cursorului**: Poziția curentă clipește pentru o mai bună vizualizare
- **Validare mutări**: Nu poți plasa un simbol într-o poziție deja ocupată
- **Mesaje informative**: Jocul te anunță când faci o mutare invalidă
- **Resetare automată**: După remize, jocul se resetează pentru o nouă partidă

## Tehnologii Utilizate

- **C++** - limbajul principal de programare
- **STL vector** - pentru reprezentarea tablei de joc
- **conio.h** - pentru input non-blocant și funcții de consolă
- **Windows.h** - pentru funcția Sleep() și controlul consolei

## Limitări

- Funcționează doar pe Windows din cauza dependințelor `conio.h` și `Windows.h`
- Interfață doar în consolă
- Doar pentru doi jucători locali (nu include AI sau joc în rețea)

## Posibile Îmbunătățiri

- Portare pe Linux/Mac prin înlocuirea funcțiilor specifice Windows
- Adăugarea unui jucător AI
- Interfață grafică
- Salvarea scorului
- Suport pentru grile mai mari (4x4, 5x5)
- Joc în rețea

---

**Autor**: Turoi Andrei Gabriel  
**Limbaj**: C++  
**Platformă**: Windows