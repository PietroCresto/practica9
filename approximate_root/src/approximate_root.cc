#include <iostream>
#include <cmath>
using namespace std;

const double EPSILON = 1e-4;

/**
 * @brief Indica si dos valores reales tienen el mismo signo.
 */
bool IgualSigno(double a, double b) {
  return (a > 0.0 && b > 0.0) || (a < 0.0 && b < 0.0);
}

/**
 * @brief Calcula la raíz cuadrada aproximada de un número real positivo.
 *
 * Implementa el método del enunciado, ajustando r y δ.
 */
double approximate_root(double numero) {
  double r = 1.0;
  double delta = 1.0;

  while (fabs(r * r - numero) > EPSILON) {

    // avanzar mientras tengan el mismo signo
    while (IgualSigno(delta, r * r - numero)) {
      r += delta;
      delta *= -0.5;
    }

    // si no entró al while, debes modificar delta para que avance
    if (!IgualSigno(delta, r * r - numero)) {
      delta *= -0.5;
    }
  }

  return r;
}

int main() {
  double n;
  cin >> n;
  cout << approximate_root(n);
  return 0;
}

