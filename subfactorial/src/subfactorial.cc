/**
  * Universidad de La Laguna
  * Escuela Superior de Ingeniería y Tecnología
  * Grado en Ingeniería Informática
  * Informática Básica 2025-2026
  *
  * @author Pietro Cresto alu0101812649@ull.edu.es
  * @date Nov 14 2025
  * @brief El programa calcula la suma de todos los términos de valor par de la serie
  *        de Fibonacci que sean menores que un valor dado.
  *        Cada nuevo término de la serie se genera sumando los dos anteriores.
  *        Comenzando con 0 y 1, los primeros 10 términos serán: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34
  * @bug There are no known bugs
  * @see https://www.cs.cmu.edu/~410/doc/doxygen.html
  */
#include <iostream>
#include <cmath>    
long long factorial(int n) {
  long long f = 1;
  for (int i = 2; i <= n; i++)
      f *= i;
  return f;
}
int signo(int i) {
  return (i % 2 == 0) ? 1 : -1;
}

long long subfactorial(int n) {
  long long nfact = factorial(n);
  long long suma = 0;

  for (int i = 0; i <= n; i++) {
      suma += signo(i) * (nfact / factorial(i));
  }

  return suma;
}

int main() {
  int n;

  std::cout << "Ingrese un entero positivo n: ";
  std::cin >> n;

  if (n < 0) {
    std::cout << "n debe ser positivo.\n";
    return 1;
  }

  long long resultado = subfactorial(n);
  long long fact = factorial(n);

    
  double approx = round(fact / M_E);

  std::cout << "\nSubfactorial calculado (!" << n << ") = " << resultado << std::endl;
  std::cout << "Aproximacion = " << approx << std::endl;

  if (resultado == approx)
    std::cout << "Coinciden ambos métodos.\n";
  else
    std::cout << "No coinciden los métodos.\n";

    return 0;
}


