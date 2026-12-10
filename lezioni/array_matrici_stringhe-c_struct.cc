#include <cstddef>
#include <cstdlib>
#include <iostream>
using namespace std;
void ordina(int a[], int n);
void inserisci(int a[], int &n, int v, int p);
void togli(int a[], int &n, int p);
int lunghezza(const char s[]);
void copia(char dest[], const char src[]);
// int confronta(const char a[], const char b[]);
void stampa_inverso(const int[], int);
void stampa_somma(const int a[], int n);
void stampa_max_e_pos(const int a[], int n);
void inverti(int a[], int n);
void stampa(int a[], int n);
bool palindromo(const int a[], int n);
int elimina(int a[], int n, int x);
// dichiarazione di get_elements
void get_elements(const int[], int, int[], int, int &, int[], int, int &);
void print(const int a[], const int s, const char *prefix) {
  cout << prefix;
  for (int i = 0; i < s; i++)
    cout << a[i] << " ";
  cout << endl;
}

void read_elements(int s[], const int ms, int &s_s) {
  int r = 0;
  for (s_s = 0; ((s_s < ms) && (r != -1));) {
    cin >> r;
    if (r != -1)
      s[s_s++] = r;
  }
}
int confronta(const char[], const char[]);
void concatena(char dest[], const char src[]);
void ordina(char a[], int n);
char toMinuscola(char c);
bool isMaiuscola(char c);
bool isMinuscola(char);
bool is_letter(char);
struct Studente {
  char nome[31];
  int voti[5];
  int nvoti;
};
struct P {
  int x;
  int y;
};
const int MAX = 5;

int lunghezza(char s[]) {
  int n = 0;
  while (s[n] != '\0')
    n++;
  return n;
}

void copiaMaiuscolo(char dest[], char src[]) {
  /* for (int i = 0; i < lunghezza(src); i++)
    dest[i] = src[i] - 'a' + 'A'; // manca il terminatore */
  int i = 0;
  while (i < lunghezza(src)) {
    dest[i] = src[i] - 'a' + 'A';
    i++;
  }
  dest[i] = '\0';
}
int main() {
  /*   int a[10] = {7, 3, 9, 3, 1};
    int n = 5;
    // ordina(a,  n);
    inserisci(a, n, 2, 1);
    togli(a, n, 1);

    for (int i = 0; i < n; i++) {
      cout << a[i] << " ";
    }
    cout << endl; */
  /*   char s[] = "ciao";
    char s1[10];
    copia(s1, s);
    cout << s1 << endl; */
  // Leggi al massimo 20 interi, fermandoti a -1. Stampali in ordine inverso,
  // poi stampa la somma, il massimo e la posizione (indice) del massimo.
  /*  const int MAX = 20;
   int a[MAX];
   int n = 0;
   int x;
   while (n < MAX && cin >> x && x != -1) {
     a[n] = x;
     n++;
   }
   if (n == 0)
     cout << "Nessun valore letto" << endl;
   else {
     stampa_inverso(a, n);
     stampa_somma(a, n);
     stampa_max_e_pos(a, n);
   } */
  // Scrivi void inverti(int a[], int n) (sul posto) e bool palindromo(const int
  // a[], int n) (senza modificare l'array). 1 2 3 2 1 è palindromo, 1 2 2 3 no.
  /*  int a[10] = {7, 3, 9, 3, 1};
   int a1[10] = {1, 2, 2,3};
   inverti(a, 5);
   stampa(a, 5);
   if (palindromo(a1, 4))
     cout << "Palindromo" << endl;
   else
     cout << "No" << endl; */
  // Scrivi int elimina(int a[], int n, int x) che rimuove tutte le occorrenze
  // di x sul posto, mantenendo l'ordine degli altri, e restituisce la nuova
  // dimensione. 3 1 3 3 2 3, x = 3 → 1 2, nuova dimensione 2.
  /*   int a[] = {3, 1, 3, 3, 2, 3};
    int x = 3;
    int n = 6;
    int dim = elimina(a, n, x);
    stampa(a, dim);
    // cout << elimina(a, 2, x) << endl; */
  // Usa il main d'esame qui sotto e scrivi get_elements con un ciclo: posizione
  // multipla di 3 e valore pari → dest1 (×2), altri → dest2 (×3).
  /*   const int maxdim = 10;
    const int md1_s = maxdim;
    int d1[md1_s];
    int d1_s = 0;
    const int md2_s = maxdim;
    int d2[md2_s];
    int d2_s = 0;
    const int ms = maxdim;
    int s[ms];
    int s_s = 0;
    read_elements(s, ms, s_s);
    get_elements(s, s_s, d1, md1_s, d1_s, d2, md2_s, d2_s);
    print(s, s_s, "Source = ");
    print(d1, d1_s, "D1     = ");
    print(d2, d2_s, "D2     = ") */

  /*   char dest[50] = "ciao";
    char src[] = " bro";
    char src1[] = " mousti! Come stai?";
    concatena(dest, src1);
      cout << dest << endl; */
  // Leggi una riga e stampa, per ogni lettera presente (maiuscola o minuscola,
  // contate insieme), quante volte compare. Usa int conta[26]
  // prima versione approccio sbagliato perché non uso conta[26]
  /*   int conta[26] = {};
    char lettere[26] = {};
    char riga[201];
    cin.getline(riga, sizeof(riga), '\n');
    int s_r = 0;
    while (riga[s_r] != '\0') {
      s_r++;
    }
    int num_lettere = 0;
    for (int i = 0; i < s_r; i++) {
      bool is_lettera_dentro = false;
      if (!(isMaiuscola(riga[i]) || isMinuscola(riga[i])))
        continue;
      if (isMaiuscola(riga[i]))
        riga[i] = toMinuscola(riga[i]);
      for (int j = 0; j < num_lettere; j++) {
        if (riga[i] == lettere[j])
          is_lettera_dentro = true;
      }
      if (!is_lettera_dentro) {
        lettere[num_lettere++] = riga[i];
      }
    }
    ordina(lettere, num_lettere);
    for (int i = 0; i < num_lettere; i++) {
      for (int j = 0; j < s_r; j++) {
        if (lettere[i] == riga[j])
          conta[i]++;
      }
    }
    for (int i = 0; i < num_lettere; i++) {
      cout << lettere[i] << ":" << conta[i] << " ";
    }
    cout << endl; */

  // seconda versione
  /*  int conta[26] = {};
   char riga[201];
   cin.getline(riga, sizeof(riga), '\n');
   int s_r = 0;
   while (riga[s_r] != '\0') {
     s_r++;
   }
   for (int i = 0; i < s_r; i++) {
     if(!is_letter(riga[i]))continue;
      if (isMaiuscola(riga[i]))
         riga[i] = toMinuscola(riga[i]);
     conta[riga[i]-'a']++;
   }
    for (int i = 0; i <26 ; i++) {
     if(conta[i]>0)
       cout << char('a'+i)<< ":" <<conta[i]<< " " ;
     }
     cout << endl; */

  // Leggi una matrice 4×4 (righe di 4 interi). Stampa la somma di ogni riga e
  // di ogni colonna, poi dì se è di Toeplitz e se è simmetrica. Con i valori di
  // matrice.txt (1 2 3 4 / 5 1 2 3 / 6 5 1 2 / 7 6 5 1) è Toeplitz ma non
  // simmetrica.
  /*  int matr[4][4];
   for (int i = 0; i < 4; i++) {

     cout << "Inserisci 4 interi: ";
     for (int j = 0; j < 4; j++) {
       if (!(cin >> matr[i][j])) {
         cout << "Input non valido" << endl;
         return 1;
       }
     }
   }
   for (int i = 0; i < 4; i++) {
     int somma_riga = 0;
     int somma_col = 0;
     for (int j = 0; j < 4; j++) {
       somma_riga += matr[i][j];
       somma_col += matr[j][i];
     }
     cout << "Somma riga " << i + 1 << ": " << somma_riga << " ";
     cout << "Somma colonna " << i + 1 << ": " << somma_col << endl;
   }
   bool is_toeplitz = true;
   for (int i = 1; i < 4; i++) {
     for (int j = 1; j < 4; j++) {
       if (matr[i][j] != matr[i - 1][j - 1]) {
         is_toeplitz = false;
       }

       if (!is_toeplitz)
         break;
     }
       if (!is_toeplitz)
         break;
   }
   bool is_simm = true;

   for (int i = 0; i < 4; i++) {
     for (int j = i+1; j < 4; j++) {
       if (matr[i][j] != matr[j][i]) {
         is_simm = false;
       }
       if (!is_simm)
         break;
     }
     if (!is_simm)
       break;
   }
   if (is_toeplitz)
     cout << "toeplitz" << endl;
   else
     cout << "no toeplitz" << endl;
   if (is_simm)
     cout << "simmetrica" << endl;
   else
     cout << "no simmetrica" << endl; */

  // Studenti. Definisci struct Studente { char nome[31]; int voti[5]; int
  // nvoti; };. Leggi n (al massimo 10) e poi, per ogni studente, il nome, il
  // numero di voti e i voti. Stampa la media di ognuno e il nome dello studente
  // con la media più alta.

  /* Studente studenti[10];
  int n;
  cout << "Metti il numero di studenti che vuoi inserire al massimo 10: ";
  cin >> n;
  if (n >= 1 && n <= 10) {
    int indice = 0;
    while (indice < n) {
      Studente studente;
      cout << "Inserisci nome, numero di voti e voti dello studente: ";
      cin >> studente.nome >> studente.nvoti;
      if (studente.nvoti >= 1 && studente.nvoti <= 5) {
        for (int j = 0; j < studente.nvoti; j++) {
          cin >> studente.voti[j];
        }
        studenti[indice] = studente;
        indice++;
      } else {
        cerr << "Il numero di voti deve essere fra 1 e 5 compresi" << endl;
        return 1;
      }
    }
    double max_media;
    int migliore = 0;
    for (int i = 0; i < indice; i++) {
      int somma = 0;
      for (int j = 0; j < studenti[i].nvoti; j++) {
        somma += studenti[i].voti[j];
      }
      double media = somma / (double)studenti[i].nvoti;
      if (i == 0)
        max_media = media;
      if (media > max_media) {
        max_media = media;
        migliore = i;
      };
      cout << "Media: " << media << endl;
    }
    cout << "Studente con media più alta: " << studenti[migliore].nome << endl;
  } else {
    cerr << "Numero di studenti incorretto";
  } */
  // Parole al contrario (Es. 1 del 2021, da tastiera). Leggi parole con while
  // (cin >> buffer) fino alla fine dell'input (al massimo 10000 parole da 100
  // caratteri). Conserva solo quelle di lunghezza dispari e stampale in ordine
  // inverso, separate da uno spazio. Solo <iostream>. Prova con ./a.out <
  // input_A, dove input_A contiene il testo d'esame:
  /*  char parole[10000][101];
   char parola[101];
   int conta = 0;
   while (conta < 10000 && cin >> parola) {
     int len = lunghezza(parola);
     if (len % 2 != 0) {
       for (int i = 0; i < len; i++) {
         parole[conta][i] = parola[i];
       }
       parole[conta][len] = '\0';
       conta++;
     }
   }
   for (int i = conta - 1; i >= 0; i--) {
     int col = 0;
     while (parole[i][col] != '\0') {
       cout << parole[i][col];
       col++;
     }
     if (i != 0)
       cout << " ";
   }
   cout << endl; */

  /* // prevedi l'output
  int a[5] = {10, 20, 30};
    cout << a[3] + a[4] << endl;                          // 0
    int b[] = {1, 2, 3, 4};
    cout << sizeof(b) / sizeof(b[0]) << endl;             // 4
    char s[10] = "ciao";
    cout << s << " " << s[1] << " " << (int)s[4] << endl;   // ciao i il codice
  0 s[2] = '\0'; cout << s << endl;                                    // ci
    char t[] = "abc";
    cout << sizeof(t) << endl;                            // 4
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
    cout << m[1][2] - m[0][1] << endl;                    // 4
    int c[4] = {5, 6, 7, 8};
    for (int i = 0, j = 3; i < j; i++, j--) { int x = c[i]; c[i] = c[j]; c[j] =
  x; } cout << c[0] << c[1] << c[2] << c[3] << endl;         // 8765 int k = 0,
  d[5] = {0}; d[k++] = 7; d[k++] = 9; cout << k << " " << d[0] << d[1] << d[2]
  << endl;     // 2 790 P p1 = {1, 2}, p2 = p1; p2.x = 10; cout << p1.x << " "
  << p2.x << endl;                  // 1 10 char w[] = "Zeta", v[] = "alfa";
    cout << (w[0] < v[0]) << endl;   */                      // 1
  //  Il programma legge interi fino a -1, li stampa al contrario, poi legge una
  //  parola minuscola e la stampa in maiuscolo. Ha quattro errori: trovali e
  //  correggili.
  int v[MAX];
  int n = 0, x;
  while (n < MAX && cin >> x && x != -1) {
    // v[n] = x; si deve controllare che n sia inferiore a MAX prima di
    // assegnare
    v[n] = x;
    // manca l'incremento di n
    n++;
  }
  for (int i = n - 1; i >= 0; i--) // i = n va in index out of bound
    cout << v[i] << " ";
  cout << endl;
  char parola[5];
  cin >> parola;
  char grande[5]; 
  copiaMaiuscolo(grande, parola);
  cout << grande << endl;

  return 0;
}

bool is_letter(char c) {
  return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}
char toMinuscola(char c) { return 'a' + (c - 'A'); }
bool isMaiuscola(char c) { return (c >= 'A' && c <= 'Z'); }
bool isMinuscola(char c) { return (c >= 'a' && c <= 'z'); }
void concatena(char dest[], const char src[]) {
  /*  int s_src = 0;
   while (src[s_src] != '\0') {
     s_src++;
   }
   int s_dest = 0;
   while (dest[s_dest] != '\0') {
     s_dest++;
   }
   int k = 0;
   for (int i = s_dest; i < s_dest + s_src; i++) {
     dest[i] = src[k++];
   }; */
  int i = 0;
  while (dest[i] != '\0')
    i++; // i = fine di dest
  int k = 0;
  while (src[k] != '\0') {
    dest[i] = src[k];
    i++;
    k++;
  }
  dest[i] = '\0';
}
// definizione di get_elements
void get_elements(const int s[], int s_s, int d1[], int md1_s, int &d1_s,
                  int d2[], int md2_s, int &d2_s) {
  d1_s = 0;
  d2_s = 0;
  for (int i = 0; i < s_s; i++) {
    if (i % 3 == 0 && s[i] % 2 == 0) {
      if (d1_s < md1_s)
        d1[d1_s++] = 2 * s[i];
    } else if (d2_s < md2_s) {
      d2[d2_s++] = 3 * s[i];
    }
  }
}
int elimina(int a[], int n, int x) {
  /* int len = n;
  for (int i = 0; i < len;) {
    if (a[i] == x) {
      for (int j = i; j < len - 1; j++) {
        a[j] = a[j + 1];
      }

      len--;
    }else{
           i++;

    }
  }
  return len; */
  int k = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] != x) {
      a[k] = a[i];
      k++;
    }
  }
  return k;
}
bool palindromo(const int a[], int n) {
  for (int i = 0, j = n - 1; i < j; i++, j--) {
    if (a[i] != a[j])
      return false;
  }
  return true;
}
void inverti(int a[], int n) {
  /* for (int i = 0; i < n; i++) {
    int t = a[i];
    a[i] = a[n - 1 - i];
    a[n - 1 - i] = t;
  } */
  for (int i = 0, j = n - 1; i < j; i++, j--) {
    int t = a[i];
    a[i] = a[j];
    a[j] = t;
  }
}
void stampa(int a[], int n) {
  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  cout << endl;
}
void stampa_inverso(const int a[], int n) {
  for (int i = n - 1; i >= 0; i--) {
    cout << a[i] << " ";
  }
  cout << endl;
}
void stampa_somma(const int a[], int n) {
  int somma = 0;
  for (int i = 0; i < n; i++) {
    somma += a[i];
  }
  cout << "Somma: " << somma << endl;
}
void stampa_max_e_pos(const int a[], int n) {
  int max = a[0];
  int pos = 0;
  for (int i = 1; i < n; i++) {
    if (a[i] > max) {
      max = a[i];
      pos = i;
    }
  }
  cout << "Max: " << max << " Posizione: " << pos << endl;
}
int confronta(const char a[], const char b[]) {
  int i = 0;
  while (a[i] != '\0' && a[i] == b[i])
    i++;
  return a[i] - b[i]; // differenza al primo carattere diverso
}
void copia(char dest[], const char src[]) {
  int i = 0;
  while (src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }
  dest[i] = '\0';
}
void ordina(int a[], int n) {
  for (int i = 0; i < n - 1; i++) {
    int minPos = i;
    for (int j = i + 1; j < n; j++) {
      if (a[j] < a[minPos])
        minPos = j;
    }
    int temp = a[i];
    a[i] = a[minPos];
    a[minPos] = temp;
  }
}
void ordina(char a[], int n) {
  for (int i = 0; i < n - 1; i++) {
    int minPos = i;
    for (int j = i + 1; j < n; j++) {
      if (a[j] < a[minPos])
        minPos = j;
    }
    int temp = a[i];
    a[i] = a[minPos];
    a[minPos] = temp;
  }
}
void inserisci(int a[], int &n, int v, int p) {
  for (int i = n; i > p; i--) {
    a[i] = a[i - 1];
  }
  a[p] = v;
  n++;
}
void togli(int a[], int &n, int p) {
  for (int i = p; i < n - 1; i++) {
    a[i] = a[i + 1];
  }
  n--;
}
int lunghezza(const char s[]) {
  int len = 0;
  while (s[len] != '\0') {
    len++;
  }
  return len;
}