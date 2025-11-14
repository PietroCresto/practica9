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
project(capitalize_vowels_project
      VERSION 1.0
      DESCRIPTION "Un proyecto simple para transformar las vocales minúsculas a mayúsculas"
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
add_executable(capitalize_vowels
      src/capitalize_vowels.cc
)

# Add expected compiler features to a target.
target_compile_features(capitalize_vowels PRIVATE cxx_std_17)

# Add compile options to a target.
target_compile_options(capitalize_vowels PRIVATE -Wall -Wextra -Wpedantic -Weffc++)
