cmake_minimum_required(VERSION 3.16)
project(estudo_c__ VERSION 1.0.0 LANGUAGES CXX)

# Configurações do C++
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Diretórios de include
include_directories(include)

# Coletar todos os arquivos fonte
file(GLOB_RECURSE SOURCES "src/*.cpp")

# Criar executável
add_executable(estudo_c__ ${SOURCES})

# Definir diretórios de include para o target
target_include_directories(estudo_c__ PRIVATE include)

# Configurações de compilação (opcional - para desenvolvimento)
if(CMAKE_BUILD_TYPE STREQUAL "Debug")
    target_compile_options(estudo_c__ PRIVATE -Wall -Wextra -g)
endif()
