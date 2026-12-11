#include <fstream>
#include <iostream>
using namespace std;
/* int mcd(int a, int b) {
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}
void rotazione(char v[], int lunghezza, int spostamento) {
  if (spostamento == 0)
    return;
  char c_da_shiftare;
  int i_c_da_shiftare;
  int _mcd = mcd(lunghezza, spostamento);
  for (int i = 0; i < _mcd; i++) {
    for (int j = 0; j < lunghezza / _mcd; j++) {
      if (j == 0) {
        c_da_shiftare = v[((i - spostamento)+lunghezza) % lunghezza];
        i_c_da_shiftare = ((i - spostamento)+lunghezza) % lunghezza;
        v[((i - spostamento)+lunghezza) % lunghezza] = v[i];
        cout << c_da_shiftare << " " << i_c_da_shiftare << endl;
      } else {
        int t = i_c_da_shiftare - spostamento;
        if (t < 0) {
          char temp = v[lunghezza - (-t)];
          v[lunghezza - (-t)] = c_da_shiftare;
          c_da_shiftare = temp;
          i_c_da_shiftare = lunghezza - (-t);
        } else {
          char temp = v[i_c_da_shiftare - spostamento];
          v[i_c_da_shiftare - spostamento] = c_da_shiftare;
          c_da_shiftare = temp;
          i_c_da_shiftare = i_c_da_shiftare - spostamento;
        }

        cout << c_da_shiftare << " " << i_c_da_shiftare << endl;
      }
    }
  }


} */
int main(int argc, char *argv[]) {
  // Stampa argc e poi ogni argomento su una riga, con il suo indice.
  /*  cout << "argc = " << argc << endl;
   for (int i = 0; i < argc; i++) {
     cout << i << ": " << argv[i] << endl;
   } */
  // Somma degli argomenti. ./a.out 3 4.5 -2 stampa 5.5. Con nessun numero
  // stampa il messaggio d'uso.
  //  Usa atof.
  /*   if (argc < 2) {
      cerr << "Uso: " << argv[0] << " num1 num2 ..." << endl;
      return 1;
    }
    double somma = 0;
    for (int i = 1; i < argc; i++) {
      somma += atof(argv[i]);
    }
    cout << "Somma: " << somma << endl; */
  // Il mio wc. ./a.out file stampa il numero di righe, parole e caratteri del
  // file (come il comando wc). Leggi carattere per carattere con in.get(c). Per
  // le parole usa lo stato "dentro/fuori" della Lezione 3.
  /* if (argc != 2) {
    cerr << "Uso: " << argv[0] << " <file>" << endl;
    return 1;
  }

  fstream in;
  in.open(argv[1], ios::in);
  if (!in) {
    cerr << "Errore durante la lettura del file " << argv[1] << endl;
    r.                t  e
  }

  int num_char = 0;
  int num_righe = 0;
  int num_parole = 0;
  bool dentro = false;
  char c;
  while (in.get(c)) {
    num_char++;
    if (c == '\n')
      num_righe++;
    if (c == ' ' || c == '\n' || c == '\t')
      dentro = false;
    else if (!dentro) {
      num_parole++;
      dentro = true;
    }
  }
  in.close();
  cout << "Numero righe: " << num_righe << " Numero caratteri: " << num_char
       << " Numero parole: " << num_parole << endl; */

  // Copia in maiuscolo. ./a.out sorgente destinazione copia il file convertendo
  // le minuscole in maiuscole e lasciando tutto il resto (spazi e a capo
  // compresi) identico.
  /*   if (argc != 3) {
      cerr << "Uso: " << argv[0] << " <sorgente> <destinazione>" << endl;
      return 1;
    }
    ifstream in(argv[1]);
    if (!in) {
      cerr << "Errore durante la lettura del file: " << argv[1] << endl;
      return 1;
    }
    ofstream out(argv[2]);
    if (!out) {
      cerr << "Errore durante la creazione del file: " << argv[2] << endl;
      return 1;
    }
    char c;
    while (in.get(c)) {
      if (c >= 'a' && c <= 'z') {
        out << (char)('A' + (c - 'a'));
      } else
        out << c;
    }
    in.close();
    out.close(); */

  // Statistiche da file. ./a.out numeri.txt risultati.txt: il file contiene
  // interi in quantità sconosciuta, distribuiti su più righe. Scrivi nel file
  // di output quanti sono, media, minimo e massimo. Se il file non contiene
  // numeri scrivi su cerr Nessun valore e non creare il file di output.
  /* if (argc != 3) {
    cerr << "Uso: " << argv[0] << " numeri.txt risultati.txt" << endl;
    return 1;
  }
  ifstream in(argv[1]);
  if (!in) {
    cerr << "Errore durante la lettura del file: " << argv[1] << endl;
    return 1;
  }
  int x, conta = 0, min, max;
  long long somma = 0;
  double media;
  while (in >> x) {
    if (conta == 0)
      min = max = x;
    somma += x;
    if (x < min)
      min = x;
    if (x > max)
      max = x;
    conta++;
  }
  in.close();
  if (conta != 0) {
    ofstream out(argv[2]);
    if (!out) {
      cerr << "Errore durante la creazione del file: " << argv[2] << endl;
      return 1;
    }
    media = (double)somma / conta;
    out << conta << " " << media << " " << min << " " << max << endl;
    out.close();
  } else {
    cerr << "Nessun valore" << endl;
    return 1;
  } */

  // Fusione. ./a.out a.txt b.txt out.txt: a.txt e b.txt contengono interi già
  // ordinati in modo crescente. Scrivi in out.txt tutti i valori in ordine
  // crescente, senza caricarli in array: leggi un valore per file e scrivi ogni
  // volta il minore. Gestisci il caso in cui un file finisce prima dell'altro.
  /* if (argc != 4) {
    cerr << "Uso: " << argv[0] << " a.txt b.txt out.txt" << endl;
    return 1;
  }
  ifstream in_1(argv[1]), in_2(argv[2]);
  if (!in_1 || !in_2) {
    cerr << "Errore durante la lettura di " << argv[1] << " o " << argv[2]
         << endl;
    return 1;
  }
  ofstream out(argv[3]);
  if (!out) {
    cerr << "Errore durante la creazione del file: " << argv[3] << endl;
    return 1;
  }
  int x_1, x_2;
  bool ok_1 = bool(in_1 >> x_1);
  bool ok_2 = bool(in_2 >> x_2);
  while (ok_1 || ok_2) {
    if (ok_1 && ok_2) {
      if (x_1 < x_2) {
        out << x_1 << " ";
        ok_1 = bool(in_1 >> x_1);
      } else {
        out << x_2 << " ";
        ok_2 = bool(in_2 >> x_2);
      }
    } else if (ok_1) {
      out << x_1 << " ";
      ok_1 = bool(in_1 >> x_1);
    } else {
      out << x_2 << " ";
      ok_2 = bool(in_2 >> x_2);
    }
  }
  in_1.close();
  in_2.close();
  out.close();
 */
  return 0;
}