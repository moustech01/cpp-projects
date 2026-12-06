#include "caratteri.h"


bool isMinuscola(char c) { return (c >= 'a' && c <= 'z'); }
bool isMaiuscola(char c) { return (c >= 'A' && c <= 'Z'); }
bool isCifra(char c) { return (c >= '0' && c <= '9'); }
char toMaiuscola(char c) { return 'A' + (c - 'a'); }
char toMinuscola(char c) { return 'a' + (c - 'A'); }
char specchia(char c) { return '9' - (c - '0'); }