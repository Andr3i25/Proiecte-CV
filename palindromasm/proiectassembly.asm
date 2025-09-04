.model small
.stack 100h

.data
    prompt db 'Introduceti un numar: $'
    msg_palindrom db 13, 10, 'Numarul este palindrom.$'
    msg_non_palindrom db 13, 10, 'Numarul nu este palindrom.$'
    msg_invalid db 13, 10, 'Nu ati introdus un numar valid! Folositi doar cifre 0-9.$'
    buffer db 5  ; primul byte pentru lungimea maxima
    actual db ?  ; al doilea byte pentru lungimea actuala
    numar db 6 dup('$')  ; spatiu pentru numarul propriu-zis

.code
main:
    ; Initializare segment de date
    mov ax, @data
    mov ds, ax

    ; Afisare prompt
    mov ah, 09h
    lea dx, prompt
    int 21h

    ; Citire numar
    mov ah, 0Ah
    mov buffer, 6   ; setam lungimea maxima la 5 caractere
    lea dx, buffer
    int 21h

    ; Verificare daca toate caracterele sunt cifre
    mov cl, actual  ; punem lungimea actuala in CL
    mov ch, 0       ; facem CH zero pentru a avea numarul in CX
    cmp cx, 0       ; verificam daca s-a introdus ceva
    je invalid_input
    
    lea si, numar   ; SI pointeaza la inceputul numarului
    mov bx, cx      ; salvam lungimea pentru mai tarziu
    
valideaza_cifre:
    mov al, [si]    ; luam caracterul curent
    cmp al, '0'     ; verificam daca este mai mic decat '0'
    jb invalid_input
    cmp al, '9'     ; verificam daca este mai mare decat '9'
    ja invalid_input
    inc si          ; trecem la urmatorul caracter
    loop valideaza_cifre
    
    ; Daca ajungem aici, toate caracterele sunt cifre valide
    ; Restauram valorile pentru verificarea palindromului
    mov cx, bx      ; restauram lungimea
    
    ; Verificare palindrom
    lea si, numar   ; SI pointeaza la inceputul caracterelor
    lea di, numar   ; DI va pointa la sfarsitul caracterelor
    add di, cx      ; mutam DI la sfarsitul numarului
    dec di          ; ajustam pentru ultimul caracter
    
    shr cx, 1       ; impartim CX la 2 pentru a compara jumatati
    
verifica_palindrom:
    cmp cx, 0
    je este_palindrom    ; daca am terminat comparatiile, este palindrom
    
    mov al, [si]    ; luam caracterul din stanga
    mov bl, [di]    ; luam caracterul din dreapta
    
    cmp al, bl      ; comparam caracterele
    jne nu_palindrom
    
    inc si          ; trecem la urmatorul caracter din stanga
    dec di          ; trecem la urmatorul caracter din dreapta
    dec cx          ; decrementam contorul
    jmp verifica_palindrom

este_palindrom:
    mov ah, 09h
    lea dx, msg_palindrom
    int 21h
    jmp sfarsit

nu_palindrom:
    mov ah, 09h
    lea dx, msg_non_palindrom
    int 21h
    jmp sfarsit

invalid_input:
    mov ah, 09h
    lea dx, msg_invalid
    int 21h

sfarsit:
    mov ah, 4Ch
    int 21h
end main
