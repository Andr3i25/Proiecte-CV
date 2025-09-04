# Sistem de Management Utilizatori

Un script Bash simplu și eficient pentru gestionarea utilizatorilor cu funcționalități de înregistrare, autentificare, logout și generare de rapoarte.

## Funcționalități

### 🔐 Înregistrare utilizatori
- Crearea de conturi noi cu validare de email
- Hash-area parolelor pentru securitate (SHA-256)
- Verificarea unicității utilizatorilor
- Confirmare prin parola dublă
- Generarea automată de ID-uri unice
- Trimiterea de emailuri de confirmare
- Crearea automată de directoare home pentru utilizatori

### 🚪 Sistem de autentificare
- Login securizat cu verificarea hash-ului parolei
- Navigarea automată în directorul home al utilizatorului
- Actualizarea timpului de ultima autentificare
- Logout cu gestionarea sesiunilor active

### 📊 Raportare și monitorizare
- Generarea de rapoarte detaliate pentru utilizatori
- Statistici despre numărul de fișiere și directoare
- Calcularea dimensiunii totale pe disc
- Lista utilizatorilor autentificați în timp real
- Rapoarte generate în background pentru performanță optimă

## Structura proiectului

proiect/
├── script.sh              # Scriptul principal
├── utilizatori.csv        # Baza de date utilizatori (generată automat)
├── .logged_users          # Fișier cu utilizatorii autentificați
└── home/                  # Directorul cu subdirectoare pentru utilizatori
    ├── user1/
    ├── user2/
    └── ...

## Instalare și configurare

### Cerințe sistem
- Bash shell
- Utilitarul `mail` pentru trimiterea emailurilor (opțional)
- Permisiuni de scriere în directorul scriptului

### Pași de instalare

1. **Clonează sau descarcă scriptul**
   # Salvează scriptul ca script.sh
   chmod +x script.sh

2. **Configurare email (opțional)**
   # Pentru funcționalitatea de email, asigură-te că ai configurat utilitarul mail
   # Pe Ubuntu/Debian:
   sudo apt-get install mailutils

3. **Rulează scriptul**
   ./script.sh

## Utilizare

Scriptul oferă un meniu interactiv cu următoarele opțiuni:

### 1. Înregistrare utilizator
- Introduci numele de utilizator (trebuie să fie unic)
- Introduci adresa de email (cu validare automată)
- Setezi parola (cu confirmare)
- Sistemul generează automat ID-ul și trimite email de confirmare

### 2. Login
- Introduci numele de utilizator și parola
- Sistemul te navighează în directorul tău home
- Actualizează timpul de ultima autentificare

### 3. Logout
- Îndepărtează utilizatorul din lista celor autentificați
- Menține sesiunile altor utilizatori active

### 4. Lista utilizatori autentificați
- Afișează toți utilizatorii conectați în prezent
- Lista este sortată alfabetic

### 5. Generare raport utilizator
- Generează statistici despre utilizarea discului
- Numără fișierele și directoarele
- Raportul se salvează în directorul home al utilizatorului
- Procesul rulează în background pentru performanță

### 6. Ieșire
- Închide aplicația în siguranță

## Securitate

### Măsuri implementate
- **Hash parole**: Parolele sunt hash-ate cu SHA-256 și nu se stochează în plain text
- **Validare email**: Verifică formatul adreselor de email
- **ID-uri unice**: Generate pe baza timestamp-ului și hash-ate
- **Izolare utilizatori**: Fiecare utilizator are propriul director home

### Recomandări suplimentare
- Rulează scriptul într-un mediu securizat
- Configurează permisiuni adecvate pentru fișierele CSV
- Consideră backup-ul periodic al bazei de date

## Format bază de date

Fișierul `utilizatori.csv` conține:
ID,Username,Email,PasswordHash,LastLogin
abc1234567,john_doe,john@example.com,hash_parola,2024-01-15 14:30:25

## Troubleshooting

### Probleme comune

**Email-ul nu se trimite**
- Verifică configurația utilitarului `mail`
- Scriptul va continua să funcționeze și fără email

**Permisiuni de scriere**
- Asigură-te că ai permisiuni de scriere în directorul scriptului

**CSV corupt**
- Șterge fișierul `utilizatori.csv` pentru a reiniția baza de date

## Contribuții

Pentru îmbunătățiri sau bug-uri, te rog să:
1. Identifici problema specific
2. Propui o soluție
3. Testezi modificările în mediu izolat

## Licență

Acest proiect este disponibil pentru uz personal și educațional.
