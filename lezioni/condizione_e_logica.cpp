#include <cstdio>
#include <iostream>
#include <ostream>
using namespace std;

int main() {
  /*   double a = 0.2;
    double b = 0.1;
    double x = a + b;
    double diff = 0.3 - x;
    if (diff < 0)
      diff = -diff;
    if (diff < 1e-9)
      cout << "ciao" << endl; */

  // Anno bisestile. Un anno è bisestile se è divisibile per 4 ma non per 100,
  // oppure se è divisibile per 400. Leggi un anno e stampa bisestile o non
  // bisestile. Prova 2024, 1900, 2000, 2023. Scrivilo con una sola condizione
  // composta.
  /*  int anno = 0;
   cout << "Inserisci un anno: ";
   cin >> anno;
   if (anno > 0) {
     if ((anno % 4 == 0 && anno % 100 != 0) || anno % 400 == 0) {
       cout << "bisestile" << endl;
     } else {
       cout << "non bisestile" << endl;
     }
   } else {
     cerr << "Anno non valido" << endl;
   } */

  // Leggi tre interi e stampali in ordine crescente. Prova anche con valori
  // uguali.

  /*   int num_1 = 0, num_2 = 0, num_3 = 0;
    cout << "Insersci 3 numeri interi: ";
    cin >> num_1 >> num_2 >> num_3;

    if (num_2 < num_1) {
      int temp = num_2;
      num_2 = num_1;
      num_1 = temp;
    }
    if (num_3 < num_2) {
      int temp = num_3;
      num_3 = num_2;
      num_2 = temp;
    }
    if (num_2 < num_1) {
      int temp = num_2;
      num_2 = num_1;
      num_1 = temp;
    }
    cout << num_1 << " " << num_2 << " " << num_3 << endl; */

  // Leggi un carattere con cin.get() e stampa minuscola, maiuscola, cifra,
  // spazio o altro.

  /*  char c = 0;
   cout << "Insersci un carattere: ";
   cin.get(c);

   if (c >= 'a' && c <= 'z') {
     cout << " minuscola" << endl;
   } else if (c >= 'A' && c <= 'Z') {
     cout << " maiuscola" << endl;

   } else if (c >= '0' && c <= '9') {
     cout << " cifra" << endl;

   } else if (c == ' ') {
     cout << " spazio" << endl;

   } else {
     cout << " altro" << endl;
   } */

  // Leggi un carattere e stampa la sua posizione nell'alfabeto (1–26), sia per
  // maiuscole sia per minuscole. Per tutto il resto stampa 0.
  /*   char c = 0;
    int posizione = 0;
    cout << "Inserisci un lettera: ";
    cin.get(c);
    if (c >= 'a' && c <= 'z') {
      posizione = (c - 'a') + 1;
    } else if (c >= 'A' && c <= 'Z') {
      posizione = (c - 'A') + 1;
    }
    cout << c << " -> " << posizione << endl; */

  // Leggi tre caratteri: un operatore (& o |) e due operandi (0 o 1), per
  // esempio & 1 0. Stampa il risultato (0 o 1). Se l'operatore o un operando
  // non è valido stampa Espressione malformata. Usa uno switch sull'operatore.
  /* char operatore = 0, operand_1 = 0, operand_2 = 0;
  int risultato = 0;
  cout << "Inserisci 3 caratteri il primo un operatore, gli  altri gli "
          "operandi: ";
  cin >> operatore >> operand_1 >> operand_2;
  if ((operatore == '&' || operatore == '|') &&
      ((operand_1 == '0' || operand_1 == '1') &&
       (operand_2 == '0' || operand_2 == '1'))) {

    switch (operatore) {
    case '&':
      risultato = (operand_1 - '0') && (operand_2 - '0');
      break;
    case '|':
      risultato = (operand_1 - '0') || (operand_2 - '0');
      break;
    }
    cout << "Risultato: " << risultato << endl;
  } else {
    cerr << "Espressione malformata" << endl;
  } */

  // Scrivi su carta cosa stampa ogni riga, poi esegui e confronta.

  /* int a = 0, b = 5;
      if (a > 0)
          if (b > 0)
              cout << "A1" << endl;
      else
          cout << "A2" << endl;                         // A1

      int x = 3;
      if (x = 0) cout << "B1" << endl;
      else cout << "B2 " << x << endl;                  // B1

      int i = 0;
      if (i != 0 && 10 / i > 1) cout << "C1" << endl;
      else cout << "C2" << endl;                        // C2

      int k = 0;
      if (k++ > 0 || k++ > 0) cout << "D1 ";
      cout << k << endl;                                 // 0

      int n = 2;
      switch (n) {
          case 1: cout << "uno ";
          case 2: cout << "due ";
          case 3: cout << "tre ";
          default: cout << "altro";
      }
      cout << endl;                                      // niente

      int y = 7;
      cout << (y % 2 == 0 ? "pari" : "dispari") << endl;   // dispari
      cout << (y > 5 && y < 10 || y == 0) << endl;          // 1
      cout << !(y > 5) << endl;                             // 0
      if (-1) cout << "I1" << endl; else cout << "I2" << endl;   // I1
      char c = 'M';
      if (c >= 'a' || c <= 'z') cout << "J1" << endl;
      else cout << "J2" << endl;   // J2 */

  /*     int a = 1, b = 0;
  if (a > 0)
      if (b > 0) cout << "X";
  else cout << "Y"; // Y
  int x = 0;
  if (x = 7) cout << "P " << x;// P
  else cout << "Q " << x; */

  /*
  int n = 1;
  switch (n) {
      case 1: cout << "a ";
      case 2: cout << "b "; break;
      case 3: cout << "c ";
      default: cout << "d";
  } */

  /* char c = '5';
  if (c < '0' || c > '9') cout << "S";
  else cout << "T"; */

  /* int k = 1;
  if (k++ > 0 || k++ > 0) cout << "R ";
  cout << k <<endl; */

  // questo programma compila ma ha quattro problemi. Trovali, scrivi cosa
  // stampa con input 20 e +, e correggilo
  /*   int voto; // mancanza di assegnazione alla variabile voto può dare
    risultati imprevisti ? cin >> voto; if (voto < 0 || voto > 30) // assenza
    del corpo del if
      ;
    cout << "Voto non valido" << endl; // stampa voto non valido non dal corpo
    dell'if che fa il controllo if (voto >= 18) cout << "Promosso" << endl; if
    (voto >= 28) cout << "Ottimo" << endl; else cout << "Bocciato" << endl; //
    posizione sbagliata per questo else perché deve essere l'else dell'if che
    controlla voto >=18 char op; cin >> op; switch (op) { case '+': cout <<
    "somma";// manca il break case '-': cout << "differenza"; break;
    }
    cout << endl; */
  /* Leggi un'espressione nella forma a op b con a e b interi e op uno tra + - *
 / %. Stampa il risultato. Requisiti: • usa uno switch sull'operatore; • la
 divisione / deve dare il risultato con la virgola; • se b è 0 con / o % stampa
 Errore: divisione per zero; • per un operatore sconosciuto stampa Errore:
 operatore sconosciuto.
 */

  int a = 0, b = 0;
  char op = 0;
  cout << "Inserisci un'operazione nella forma a op(+,-,*,%,/) b: " << endl;
  if (!(cin >> a >> op >> b)) {
    cerr << "Errore: uno o più input invalidi" << endl;

  } else {

    if (op == '+' || op == '-' || op == '*' || op == '%' || op == '/') {

      switch (op) {
      case '+':
        cout << "Risultato: " << a + b << endl;
        break;
      case '-':
        cout << "Risultato: " << a - b << endl;
        break;
      case '*':
        cout << "Risultato: " << a * b << endl;
        break;
      case '/':
        if (b != 0)
          cout << "Risultato: " << a / (double)b << endl;
        else
          cerr << "Errore: divisione per zero" << endl;

        break;
      case '%':
        if (b != 0)
          cout << "Risultato: " << a % b << endl;
        else
          cerr << "Errore: divisione per zero" << endl;

        break;
      default:
        break;
      }

    } else {
      cerr << "Errore: operatore sconosciuto" << endl;
    }
  }
  return 0;
}
