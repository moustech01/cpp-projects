#include <iostream>
using namespace std;
void ordina(int a[], int n);
void inserisci(int a[], int &n, int v, int p);
void togli(int a[], int &n, int p);
int lunghezza(const char s[]);
void copia(char dest[], const char src[]);
int confronta(const char a[], const char b[]);
void stampa_inverso(const int[], int);
void stampa_somma(const int a[], int n);
void stampa_max_e_pos(const int a[], int n);
void inverti(int a[], int n);
void stampa(int a[], int n);
bool palindromo(const int a[], int n);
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
  int a[10] = {7, 3, 9, 3, 1};
  int a1[10] = {1, 2, 2,3};
  inverti(a, 5);
  stampa(a, 5);
  if (palindromo(a1, 4))
    cout << "Palindromo" << endl;
  else
    cout << "No" << endl;
  return 0;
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