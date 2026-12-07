#include <climits>
#include <iostream>
using namespace std;
int potenza(int base, int esp);
bool primo(int n);
int mcd(int a, int b);

void scambia(int &a, int &b);
void ordina3(int &a, int &b, int &c);
bool divisione(int a, int b, int &q, int &r);
void aggiorna(int x, int &conta, int &somma, int &max, int &min);
char valuta(char, char, char, bool &);
void smista(int, int, int[], int, int &, int[], int, int &);
int f(int x) {
  x = x + 10;
  return x;
}
void g(int &x) { x = x * 2; }
void h(int x, int &y) {
  x++;
  y++;
}
int k(int &x) {
  x += 1;
  return x * 10;
}
int primoNeg(int a, int b, int c) {
  if (a < 0)
    return a;
  if (b < 0)
    return b;
  if (c < 0)
    return c;
  return 0;
}
void contaCaratteri(char c, int &minuscole, int &cifre);
int massimo(int a, int b);
int main() {
  // Scrivi e prova: • int potenza(int base, int esp) con esp >= 0 (potenza(2,
  // 10) = 1024,
  //  potenza(5, 0) = 1);
  //  • bool primo(int n);
  //  • int mcd(int a, int b) con l'algoritmo di Euclide: finché b != 0,
  //  sostituisci (a, b) con (b, a % b). mcd(48, 18) = 6.
  // cout << potenza(2, 10) << endl;
  // cout << primo(97) << endl;
  // cout << mcd(25, 25) << endl;

  // Scrivi isMinuscola, isMaiuscola, isCifra, toMaiuscola, toMinuscola e
  // specchia (cifra '0'↔'9'). Poi nel main leggi una riga e stampa, usando solo
  // queste funzioni, la trasformazione della variante 2 dell'Es. 2: minuscole
  // in maiuscolo, maiuscole in minuscolo, il resto ignorato.
  /*   char c;
    while (cin.get(c) && c != '\n') {
      if (isMinuscola(c)) {
        cout << toMaiuscola(c);
      }
      if (isMaiuscola(c)) {
        cout << toMinuscola(c);
      }
    }
  cout <<endl; */

  // Scrivi void scambia(int & a, int & b) e, usando solo lei, void ordina3(int
  // & a, int & b, int & c) che mette i tre valori in ordine crescente.
  /*   int a = 57, b = 9, c = 9;
    ordina3(a, b, c);
    cout << a << " " << b << " " << c << " " << endl; */
  // Scrivi bool divisione(int a, int b, int & q, int & r) che calcola quoziente
  // e resto e restituisce false (senza toccare q e r) se b è 0.
  /*  int q=-99, r=-99;
   int a = 13, b = 0;
   if (divisione(a, b, q, r))
     cout << q << " " << r << endl;
   else
     cout << "divisione per zero" << endl; */
  // Scrivi void aggiorna(int x, int & conta, int & somma, int & max, int & min)
  // che aggiorna le statistiche con un nuovo valore. Il main legge interi fino
  // a -1 e chiama aggiorna per ognuno, poi stampa i risultati. Attenzione al
  // primo valore per max e min: usa conta per capire se è il primo.
  /*  int num, max, min, conta = 0;
   double media;
   int somma = 0;
   while (cin >> num && num != -1) {
     aggiorna(num, conta, somma, max, min);
   }
   if (conta == 0)
     cout << "Nessun valore" << endl;
   else {
     media = (double)somma / conta;
     cout << "conta: " << conta << " somma: " << somma << " max: " << max
          << " min: " << min << " media: " << media << endl;
   } */
  // Un operatore booleano. Il main qui sotto è fisso: inserisci dichiarazione e
  // definizione di valuta, che applica l'operatore op (&, | o !) agli operandi
  // '0'/'1'. Per ! si usa solo a. Se l'operatore o un operando necessario non è
  // valido, imposta corretta a false e restituisci '0'.

  /*   char op, a, b;
    bool corretta = true;
    cin >> op >> a >> b;
    char r = valuta(op, a, b, corretta);
    if (corretta)
      cout << "Risultato: " << r << endl;
    else
      cout << "Espressione malformata" << endl; */
  /* Una libreria di caratteri. Sposta le funzioni dell'Es. 4.2 in tre file:
  • caratteri.h: solo i prototipi, con include guard CARATTERI_H;
  • caratteri.cc: le definizioni, con #include "caratteri.h";
  • main.cc: il programma, con #include "caratteri.h".
  Compila con g++ -Wall main.cc caratteri.cc -o prova. Poi prova di proposito
  gli errori della tabella della sezione 5: togli caratteri.cc dal comando,
  includi caratteri.h due volte senza guardia, includi caratteri.cc. Leggi i
  messaggi. */
  // smista. Il main qui sotto è fisso. Inserisci dichiarazione e definizione di
  // smista, che riceve la posizione i e il valore v di un elemento e lo mette
  // in dest1 se la posizione è pari e il valore multiplo di 3, altrimenti in
  // dest2 (variante 3 dell'Es. 2). Se l'array di destinazione è pieno,
  // l'elemento va ignorato.
  /*   const int MAX = 10;
    int d1[MAX], d2[MAX];
    int d1_s = 0, d2_s = 0;
    int i = 0, v;
    cin >> v;
    while (v != -1) {
      smista(i, v, d1, MAX, d1_s, d2, MAX, d2_s);
      i++;
      cin >> v;
    }
    cout << "D1 = ";
    for (int k = 0; k < d1_s; k++)
      cout << d1[k] << " ";
    cout << endl << "D2 = ";
    for (int k = 0; k < d2_s; k++)
      cout << d2[k] << " ";
    cout << endl; */

  /* int a = 1;
    int b = f(a);
    cout << a << " " << b << endl;            // 1 11
    g(a);
    cout << a << endl;                        // 2
    int c = 5, d = 5;
    h(c, d);
    cout << c << " " << d << endl;            //  5 6
    int e = 3;
    int r = k(e);
    cout << r << " " << e << endl;            // 40 4
    int x = 7;
    {
        int x = 100;
        g(x);
        cout << x << " ";
    }
    cout << x << endl;                        // 200 7
    int y = 2;
    g(y); g(y); g(y);
    cout << y << endl;                        // 16
    cout << f(f(1)) << endl;                  // 21
    cout << primoNeg(3, -2, -5) << endl;      // -2 */
  /* int minuscole = 0, cifre = 0;
  char c = cin.get();
  while (c != '\n') {
    contaCaratteri(c, minuscole, cifre);
    c = cin.get();
  }
  cout << minuscole << " " << cifre << endl;
  cout << "Max: " << massimo(minuscole, cifre) << endl; */
  return 0;
}
void contaCaratteri(char c, int & minuscole, int &cifre) {
  if (c >= 'a' && c <= 'z')
    minuscole++;
  if (c >= '0' && c <= '9')
    cifre++;
}

int massimo(int a, int b) {
  if (a > b)
    return a;
  else
    return b;
  ;
}
void smista(int i, int v, int d1[], int max_d1, int &d1_s, int d2[], int max_d2,
            int &d2_s) {
  if (i % 2 == 0 && v % 3 == 0) {
    if (d1_s < max_d1) {
      d1[d1_s] = v;
      d1_s++;
    }
  } else {
    if (d2_s < max_d2) {
      d2[d2_s] = v;
      d2_s++;
    }
  }
}
char valuta(char op, char a, char b, bool &corretta) {

  switch (op) {
  case '&':
    if ((a == '1' || a == '0') && (b == '1' || b == '0'))
      return ((a - '0') && (b - '0')) + '0';
    break;

  case '|':
    if ((a == '1' || a == '0') && (b == '1' || b == '0'))
      return ((a - '0') || (b - '0')) + '0';
    break;

  case '!':
    if (a == '1' || a == '0')
      return !(a - '0') + '0';
    break;
  }
  corretta = false;
  return '0';
}

void aggiorna(int x, int &conta, int &somma, int &max, int &min) {
  if (conta == 0) {
    min = max = x;
  }
  if (x < min) {
    min = x;
  }
  if (x > max) {
    max = x;
  }
  somma += x;
  conta++;
}
bool divisione(int a, int b, int &q, int &r) {
  if (b == 0)
    return false;

  q = a / b;
  r = a % b;
  return true;
}
void scambia(int &a, int &b) {
  int temp = a;
  a = b;
  b = temp;
}
void ordina3(int &a, int &b, int &c) {
  if (a > b) {
    scambia(a, b);
  }
  if (b > c) {
    scambia(b, c);
  }
  if (a > b) {
    scambia(a, b);
  }
}

int potenza(int base, int esp) {
  int risultato = 1;
  for (int i = 1; i <= esp; i++) {
    risultato *= base;
  }
  return risultato;
}

bool primo(int n) {
  if (n < 2)
    return false;
  for (int i = 2; i < n; i++) {
    if (n % i == 0) {
      return false;
    }
  }
  return true;
}
int mcd(int a, int b) {
  while (b != 0) {
    int temp = a;
    a = b;
    b = temp % b;
  }
  return a;
}