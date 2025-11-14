#include <iostream>
#include <string>
using namespace std;

/**
 * @brief Convierte vocales en mayúscula y consonantes en minúscula.
 *
 * Toma una cadena sin espacios y modifica:
 * - Vocales → mayúscula
 * - Consonantes → minúscula
 * - Otros caracteres → sin cambios
 *
 * @param s Cadena a modificar.
 */
void capitalize_vowels(string &s) {
  for (int i = 0; i < (int)s.size(); i++) {
    char c = s[i];

    bool esVocal =
      c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
      c=='A' || c=='E' || c=='I' || c=='O' || c=='U';

    if (esVocal) {
      if (c >= 'a' && c <= 'z')
        s[i] = c - ('a' - 'A');
    } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
      if (c >= 'A' && c <= 'Z')
        s[i] = c + ('a' - 'A');
    }
  }
}

/**
 * @brief Punto de entrada del programa.
 *
 * Lee una cadena sin espacios, aplica capitalize_vowels
 * y muestra el resultado.
 */
int main() {
  string s;
  cin >> s;
  capitalize_vowels(s);
  cout << s << endl;
  return 0;
}

