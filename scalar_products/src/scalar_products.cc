/**
 * @file scalar_product.cc
 * @author Tu Nombre
 * @date 14-11-2025
 * @brief Calcula el producto escalar de dos vectores.
 *
 * Incluye una función principal (main) para probar la función
 * con dos vectores de ejemplo.
 */

#include <iostream>  // Para std::cout
#include <vector>    // Para std::vector

/**
 * @brief Calcula el producto escalar de dos vectores de números reales.
 *
 * @param v1 El primer vector (constante, por referencia).
 * @param v2 El segundo vector (constante, por referencia).
 * @return El producto escalar. Devuelve 0 si los vectores no tienen la misma longitud.
 */
double ScalarProduct(const std::vector<double>& v1, const std::vector<double>& v2) {
  
  // Comprobación de seguridad
  if (v1.size() != v2.size()) {
    std::cout << "Error: Los vectores tienen longitudes diferentes." << std::endl;
    return 0; 
  }

  double suma_total = 0.0;

  // Bucle para recorrer los vectores
  for (size_t i = 0; i < v1.size(); ++i) {
    suma_total += v1[i] * v2[i];
  }

  return suma_total;
}

/**
 * @brief Función principal (entry point) del programa.
 *
 * Crea dos vectores de ejemplo y muestra su producto escalar.
 */
int main() {
  
  std::vector<double> vector_a = {1.0, 2.0, 3.0};
  std::vector<double> vector_b = {4.0, 5.0, 6.0};

  double producto = 0.0;

  // Llamada a la función
  producto = ScalarProduct(vector_a, vector_b);

  // Imprimimos el resultado
  std::cout << "El producto escalar es: " << producto << std::endl;

  return 0; 
}
