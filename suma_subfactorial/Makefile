# Nombre del ejecutable
TARGET =  Numbers_In_An_Interval

# Compilador
CXX = g++

# Opciones de compilación
CXXFLAGS = -Wall -Wextra -std=c++17

# Archivo fuente
SRC = Numbers_In_An_Interval.cc

# Regla principal: cómo compilar el programa
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

# Regla para limpiar los archivos generados
clean:
	rm -f $(TARGET)

.PHONY: clean
