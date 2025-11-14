#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief Evalúa un polinomio usando el método de Horner.
 *
 * El polinomio tiene coeficientes:
 *   c0, c1, c2, ..., c(N-1)
 *
 * Se evalúa con el esquema:
 *   (...(((c0 * v + c1) * v + c2) * v + ... ) * v + c(N-1))
 *
 * @param coefficients Vector de coeficientes reales.
 * @param value Valor real donde se evalúa el polinomio.
 * @return Valor del polinomio en 'value'.
 */
double evaluate_polynomial(const vector<double> &coefficients, double value) {
  double result = 0.0;

  for (int i = 0; i < (int)coefficients.size(); i++) {
    result = result * value + coefficients[i];
  }

  return result;
}

/**
 * @brief Punto de entrada del programa.
 *
 * Lee N, luego N coeficientes, luego un valor;
 * evalúa el polinomio y muestra el resultado.
 */
int main() {
  int n;
  cin >> n;

  vector<double> c(n);
  for (int i = 0; i < n; i++) cin >> c[i];

  double v;
  cin >> v;

  cout << evaluate_polynomial(c, v) << endl;
  return 0;
}

