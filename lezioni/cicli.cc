#include <iostream>
#include <string>
using namespace std;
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
  return 0;
}