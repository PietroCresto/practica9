# Nombre del ejecutable
TARGET =  capitalize_vowels

# Compilador
CXX = g++

# Opciones de compilación
CXXFLAGS = -Wall -Wextra -std=c++17

# Archivo fuente
SRC = capitalize_vowels.cc

# Regla principal: cómo compilar el programa
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET)

.PHONY: clean
