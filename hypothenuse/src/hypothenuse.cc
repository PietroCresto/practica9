#include <iostream>
#include <cmath>
using namespace std;

const double EPSILON = 1e-4;

bool IgualSigno(double a, double b) {
  return (a > 0.0 && b > 0.0) || (a < 0.0 && b < 0.0);
}

double approximate_root(double numero) {
  double r = 1.0;
  double delta = 1.0;

  while (fabs(r * r - numero) > EPSILON) {
    while (IgualSigno(delta, r * r - numero)) {
      r += delta;
      delta *= -0.5;
    }
    if (!IgualSigno(delta, r * r - numero)) {
      delta *= -0.5;
    }
  }

  return r;
}

// Función que calcula la hipotenusa
double hipotenusa(double cateto1, double cateto2) {
  return approximate_root(cateto1 * cateto1 + cateto2 * cateto2);
}

int main() {
  double a, b;
  cout << "Ingrese el primer cateto: ";
  cin >> a;
  cout << "Ingrese el segundo cateto: ";
  cin >> b;

  double h = hipotenusa(a, b);
  cout << "La hipotenusa es: " << h << endl;

  return 0;
}

