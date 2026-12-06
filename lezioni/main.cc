#include <iostream>
#include "caratteri.h"

using namespace std;
int main(){
char c;
    while (cin.get(c) && c != '\n') {
      if (isMinuscola(c)) {
        cout << toMaiuscola(c);
      }
      if (isMaiuscola(c)) {
        cout << toMinuscola(c);
      }
    }
  cout <<endl;
    return 0;
}