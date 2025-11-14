# Universidad de La Laguna
# Escuela Superior de Ingeniería y Tecnología
# Grado en Ingeniería Informática
# Informática Básica
#
# @author Pietro Cresto
# @date Nov 14 2025
# @brief CMakeLists.txt simple para el programa max_y_min
#
# Build process:
#    1. cd <project_folder>
#    2. mkdir build
#    3. cd build
#    4. cmake ..
#    5. make

cmake_minimum_required(VERSION 3.1)  # Mandatory

# Cambia el nombre del proyecto
project(scalar_product_project
      VERSION 1.0
      DESCRIPTION "Un proyecto simple para calcular máximo y mínimo"
      LANGUAGES CXX)

# specify the C++ standard
set(CMAKE_CXX_STANDARD 17)                    # Use c++17
set(CMAKE_CXX_STANDARD_REQUIRED True)

# tell cmake to output binaries here:
set(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/build)

# Debug and release flags
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0 -Wall -Wextra -Wpedantic -Weffc++")
set(CMAKE_CXX_FLAGS_RELEASE "-O3")

# Añade el ejecutable.
# Cambia "max_y_min" por el nombre que quieras para tu programa final.
#
# IMPORTANTE:
# Si tu archivo está en 'src/max_y_min.cc', usa: src/max_y_min.cc
# Si tu archivo está en la misma carpeta que este CMakeLists.txt, usa: max_y_min.cc
#
add_executable(scalar_products
      src/scalar_products.cc
)

# Add expected compiler features to a target.
target_compile_features(scalar_products PRIVATE cxx_std_17)

# Add compile options to a target.
target_compile_options(scalar_products PRIVATE -Wall -Wextra -Wpedantic -Weffc++)
