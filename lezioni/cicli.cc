#include <iostream>
#include <string>
using namespace std;
#include <climits>
int main() {

  // esercizio 1: Leggi n e stampa i numeri da 1 a n su una riga, poi da n a 1
  // su un'altra. Con n = 0 non deve stampare numeri
  /* int n;
  int i = 1;

  if (cin >> n) {
    while (i <= n) {

      cout << i << " ";
      i++;
    }

    cout << endl;
    i = n;
    while (i >= 1) {
      cout << i << " ";
      i--;
    }
  } */

  // esercizio 2:  Leggi n, poi n interi. Stampa somma e media (con la virgola).
  // Con n = 0 stampa Nessun valore.
  /*   int n;
    int somma = 0;
    double media = 0;
    cout << "Inserisci un numero";
    if (cin >> n) {

      if (n > 0) {
        for (int i = 0; i < n; i++) {
          int x;
          if (cin >> x) {
            somma += x;
          }
        }
        cout << "somma: " << somma << endl;
        media = somma / (double)n;
        cout << "media: " << media << endl;
      }else{
        cout << "nessun valore"<<endl;
      }
    } */

  // Leggi n e stampa la tabella pitagorica n × n, una riga per numero.
  /*   int n;
    cout << "Inserisci un numero n: ";
    if (cin >> n) {
      for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
          cout << i*j << " ";
        }
        cout << endl;
      }
    } */

  // Leggi interi fino a -1 (escluso). Stampa quanti sono, somma, media, massimo
  // e minimo. Se il primo valore è già -1 stampa Nessun valore. Deve funzionare
  // anche con tutti valori negativi (diversi da -1).
  /* int n;
  int somma = 0;
  int min = 0;
  int max = 0;
  double media = 0;
  int contatore = 0;
  while (cin >> n && n != -1) {
    if (contatore == 0) {
      min = n, max = n;
    }
    contatore++;
    somma += n;
    if (n > max) {
      max = n;
    }
    if (n < min) {
      min = n;
    }
    cout << endl;
  }
  if (contatore == 0) {
    cout << "Nessun valore" << endl;
  } else {
    media = somma / (double)contatore;
    cout << "Numeri inseriti: " << contatore << endl;

    cout << "Somma: " << somma << endl;
    cout << "Media: " << media << endl;
    cout << "Massimo: " << max << endl;
    cout << "Minimo: " << min << endl;
  } */
  // Leggi interi con while (cin >> x) finché ci sono dati (Ctrl+D da tastiera).
  // Stampa quanti sono pari, quanti dispari e quanti multipli di 3. Prova anche
  // con numeri negativi.

  /*   int x;
    int num_pari = 0;
    int num_dispari = 0;
    int multi_tre = 0;
    while (cin >> x) {
      if (x % 2 == 0)
        num_pari++;
      else
        num_dispari++;
      if (x % 3 == 0)
        multi_tre++;
    }
    cout << "Numeri pari: " << num_pari << " Numeri dispari: " << num_dispari
         << " Multipli di 3: " << multi_tre << endl; */

  // Leggi un intero (anche 0 o negativo). Stampa il numero di cifre, la loro
  // somma, il numero rovesciato e se è palindromo.
  /*   int n;
    cout << "Inserisci un intero: ";
    int len = 0;
    long long rovesciato = 0;
    int somma = 0;
    int numero_da_stampare = 0;
    if (cin >> n) {
      numero_da_stampare = n;
      do {
        int ultima_cifra_del_numero = n % 10;
        somma += ultima_cifra_del_numero;
        rovesciato = rovesciato * 10 + ultima_cifra_del_numero;
        n = n / 10;
        len++;
      } while (n != 0);
      cout << numero_da_stampare << "  ->" << " cifre " << len << ", somma "
           << somma << ", rovesciato " << rovesciato;
      if (numero_da_stampare == rovesciato) {
        cout << ", palindromo" << endl;
      } else {
        cout << ", non palindromo" << endl;
      }
    } */

  // Leggi una riga con cin.get() fino a '\n'. Stampa quante minuscole,
  // maiuscole, cifre e spazi contiene, e quante parole (sequenze di caratteri
  // non spazio). Attenzione agli spazi multipli e agli spazi iniziali.
  /* char carattere;
  int num_min = 0, num_max = 0, cifre = 0, spazi = 0, parole = 0;
  int num_caratteri_parola = 0;
  while (cin.get(carattere) && carattere != '\n') {
    bool no_spazio = true;

    if (carattere >= 'a' && carattere <= 'z')
      num_min++;
    if (carattere >= 'A' && carattere <= 'Z')
      num_max++;
    if (carattere >= '0' && carattere <= '9')
      cifre++;
    if (carattere == ' ') {
      spazi++;
      no_spazio = false;
    }
    if (no_spazio) {
      num_caratteri_parola++;
    } else {
      if (num_caratteri_parola != 0) {
        parole++;
        num_caratteri_parola = 0;
      }
    }
  }
  if (num_caratteri_parola != 0) {
    parole++;
  }

  cout << "minuscole: " << num_min << " maiuscole: " << num_max
       << " cifre: " << cifre << " spazi: " << spazi << " parole: " << parole
       << endl; */

  // Leggi una riga carattere per carattere. Stampa di seguito, senza spazi: le
  // minuscole convertite in maiuscole e le cifre "specchiate"

  /*   char carattere;
    while (cin.get(carattere) && carattere != '\n') {
      if (carattere >= 'a' && carattere <= 'z') {
        carattere = carattere - 32;
        cout << carattere;
      };
      if (carattere >= '0' && carattere <= '9') {
        carattere = '9' - (carattere - '0');
        cout << carattere;
      }
    }
  cout<<endl; */
  // prevedi gli output
  /* int i;
    for (i = 0; i < 5; i++);
    cout << i << endl;                          // 5

    int s = 0;
    for (int k = 1; k <= 10; k += 3) s += k;
    cout << s << endl;                          // 22

    int n = 10, c = 0;
    while (n > 1) { n /= 2; c++; }
    cout << c << " " << n << endl;              // 3 1

    int x = 0;
    do { x++; } while (x < 0);
    cout << x << endl;                          // 1

    int t = 0;
    for (int a = 0; a < 3; a++)
        for (int b = a; b < 3; b++)
            t++;
    cout << t << endl;                          // 6

    for (int j = 0; j < 10; j++) {
        if (j % 3 == 0) continue;
        if (j == 7) break;
        cout << j << " ";
    }
    cout << endl;                               // 1 2 4 5

    int p = 1;
    for (int k = 0; k < 4; k++) p *= 2;
    cout << p << endl;                          // 16

    int y = 5;
    while (y-- > 0) cout << y;
    cout << " " << y << endl;   //  43210 -1 */
  // Il programma dovrebbe leggere interi fino a -1 e stampare media e massimo.
  // Ha cinque problemi: trovali tutti e correggilo.
  /*  int x, somma, conta = 0, max = 0; // 1) somma non inizializzate 2)
   l'assegnazione di max a 0  se l'utente inserisce che numeri negativi max
   rimarrà zero che non inserito cin >> x; // 3) x viene letta un'unica volta
   while (x != -1) { // 4) loop infinito perché non c'è modo di aggiornare x
     somma += x;
     conta++;
     if (x > max)
       max = x;
   }
   double media = somma / conta; // 5) calcolare la media con la divisione fra
   due int cout << "Media: " << media << endl; cout << "Max: " << max << endl;
 */

  // Correzione
  /*   int x, somma = 0, conta = 0, max = INT_MIN;

    while (cin >> x && x != -1) {
      somma += x;
      conta++;
      if (x > max)
        max = x;
    }
    if (conta != 0) {
      double media = (double)somma / conta;
      cout << "Media: " << media << endl;
      cout << "Max: " << max << endl;
    } */

  // Leggi n e stampa tutti i numeri primi minori o uguali a n, poi quanti sono.
  // Un numero è primo se è maggiore di 1 e divisibile solo per 1 e per sé
  // stesso.
  /*  int n;
   int contatore = 0;
   cin >> n;
   for (int i = 2; i <= n; i++) {
     bool is_prime_number = true;

     for (int j = 2; j * j <= i; j++) {
       if (i % j == 0) {
         is_prime_number = false;
         break;
       }
     }
     if (is_prime_number) {
       cout << i << " ";
       contatore++;
     }
   }
   cout << endl;
   cout << contatore << endl; */

  /* // Leggi interi fino a -1. Stampa la lunghezza del tratto consecutivo
  // strettamente crescente più lungo. È la versione con cicli del lode 2026 sui
  // segmenti crescenti.
  int intero, contatore = 0, max = 0;
  int var_attuale = INT_MIN;
  while (cin >> intero && intero != -1) {
    int var_precedente = var_attuale;
    var_attuale = intero;

    if (var_attuale > var_precedente) {
      contatore++;
      if (contatore > max) {
        max = contatore;
      }
    } else
      contatore = 1;
  }

  cout << max << endl;

  // versione claude
  int valore, precedente;
  int contatore = 0, lunghezza_max = 0;

  if (cin >> valore && valore != -1) {
    precedente = valore; // il primo valore è già un tratto di lunghezza 1
    contatore = 1;
    lunghezza_max = 1;

    while (cin >> valore && valore != -1) {
      if (valore > precedente) {
        contatore++;
        if (contatore > lunghezza_max)
          lunghezza_max = contatore;
      } else {
        contatore = 1;
      }
      precedente = valore; // il valore appena letto diventa il precedente
    }
  }
  cout << lunghezza_max << endl; */

  return 0;
}