# Validatorul de Palindrom în Assembly

Un program scris în Assembly x86 pentru DOS care verifică dacă un număr introdus de utilizator este palindrom, cu validare completă a input-ului.

## 📋 Ce face programul

Programul cere utilizatorului să introducă un număr și verifică două condiții:
1. **Validare input**: Verifică că toate caracterele introduse sunt cifre (0-9)
2. **Verificare palindrom**: Verifică dacă numărul se citește la fel în ambele sensuri

## 🚀 Funcționalități

- ✅ Validare completă a input-ului (doar cifre acceptate)
- ✅ Verificare palindrom pentru numere de până la 5 cifre
- ✅ Mesaje clare pentru toate cazurile (valid/invalid/palindrom/nu palindrom)
- ✅ Gestionarea cazurilor edge (input gol, caractere speciale)

## 📝 Exemple de utilizare

Introduceti un numar: 121
Numarul este palindrom.

Introduceti un numar: 123  
Numarul nu este palindrom.

Introduceti un numar: @$@
Nu ati introdus un numar valid! Folositi doar cifre 0-9.

Introduceti un numar: 12a21
Nu ati introdus un numar valid! Folositi doar cifre 0-9.

## 🔧 Detalii tehnice

### Structura buffer-ului pentru input
Programul folosește funcția DOS `INT 21h, AH=0Ah` pentru citirea input-ului, care necesită o structură specifică în memorie:

buffer db 6     ; lungime maximă (5 caractere + 1 pentru siguranță)
actual db ?     ; lungime actuală (completată automat de DOS)
numar  db 6 dup(0) ; spațiul pentru caracterele citite

### Algoritmul de validare
1. Verifică dacă lungimea > 0 (input-ul nu este gol)
2. Parcurge fiecare caracter și verifică dacă este între '0' și '9' (ASCII 48-57)
3. Dacă găsește un caracter invalid, afișează mesaj de eroare

### Algoritmul palindrom
1. Folosește doi pointeri: unul la început (SI) și unul la sfârșit (DI)
2. Compară caracterele de la capete către centru
3. Dacă găsește o diferență, nu este palindrom
4. Dacă ajunge la centru fără diferențe, este palindrom

## 🧠 Concepte Assembly demonstrate

- **Gestionarea buffer-urilor**: Folosirea structurilor consecutive în memorie
- **Întreruperi DOS**: `INT 21h` pentru I/O
- **Manipularea string-urilor**: Parcurgerea și compararea caracterelor
- **Gestionarea registrelor**: Salvarea/restaurarea valorilor (CX, BX)
- **Instrucțiuni speciale**: `loop` cu decrementare automată a CX
- **Adresarea memoriei**: `lea`, offset-uri, pointeri

## ⚠️ Limitări

- Maximum 5 cifre per număr
- Funcționează doar în mediu DOS/DOSBox
- Nu acceptă numere negative
- Nu acceptă spații sau alte caractere

## 📚 Structura codului

.model small        # Model de memorie
.stack 100h         # Stiva de 256 bytes
.data              # Secțiunea pentru date
.code              # Secțiunea pentru cod

**Etichete principale:**
- `main`: Punctul de intrare
- `valideaza_cifre`: Bucla de validare a caracterelor
- `verifica_palindrom`: Bucla de verificare palindrom
- `este_palindrom`: Afișare mesaj pozitiv
- `nu_palindrom`: Afișare mesaj negativ
- `invalid_input`: Afișare mesaj de eroare

## 🤝 Contribuții

Programul demonstrează concepte fundamentale de Assembly și poate fi extins pentru:
- Suport pentru numere mai mari
- Palindroame de cuvinte (nu doar cifre)
- Interfață mai avansată
