# Troubleshooting - Problemas Comuns

## 🚨 Problema: Error "wolf/models/Category.h: Arquivo ou diretório inexistente"

### Sintomas
```
c++ /home/base/Documentos/desenvolvimento/estudo-c++/src/main.cpp -o main
/home/base/Documentos/desenvolvimento/estudo-c++/src/main.cpp:2:10: fatal error: wolf/models/Category.h: Arquivo ou diretório inexistente
    2 | #include "wolf/models/Category.h"
      |          ^~~~~~~~~~~~~~~~~~~~~~~~
compilation terminated.
```

### 🔍 Causa Raiz
O **CLion está usando Run Configuration incorreta** que:
- Compila apenas `main.cpp` isoladamente
- Não usa o sistema CMake configurado
- Não especifica diretório de includes (`-Iinclude`)
- Não linka `Category.cpp`

### ✅ Soluções

#### Solução 1: Reconfigurar Run Configuration (Recomendado)

1. **Remover configuração incorreta:**
   - `Run` → `Edit Configurations...`
   - Encontrar configuração que executa `c++ .../src/main.cpp`
   - Selecionar e clicar **"-"** para deletar

2. **Criar configuração CMake correta:**
   - Clicar **"+"** → **CMake Application**
   - Configurar:
     ```
     Name: estudo_c__
     Target: estudo_c__ (do dropdown)
     Executable: estudo_c__ (auto-preenchido)
     Working directory: $ProjectFileDir$
     ```
   - **Apply** → **OK**

#### Solução 2: Atalho Rápido
- **Botão direito** em `CMakeLists.txt`
- **"Run estudo_c__"**

#### Solução 3: Comando Manual (Temporário)
```bash
# A partir da raiz do projeto
cd /home/base/Documentos/desenvolvimento/estudo-c++
g++ -std=c++20 -Iinclude src/wolf/models/Category.cpp src/main.cpp -o main
./main
```

### 🔧 Como Verificar se Funcionou

**Configuração correta mostra:**
- Nome do target: **"estudo_c__"** (ao lado do botão Run)
- Build output:
  ```
  [ 33%] Building CXX object CMakeFiles/estudo_c__.dir/src/main.cpp.o
  [ 66%] Building CXX object CMakeFiles/estudo_c__.dir/src/wolf/models/Category.cpp.o
  [100%] Linking CXX executable estudo_c__
  ```
- Execução:
  ```
  === Projeto de Estudo C++ ===
  Categoria 1: Category{id=1...}
  ```

### 🎯 Prevenção

1. **Sempre usar CMake** para projetos estruturados
2. **Não criar Run Configurations manuais** para projetos CMake
3. **Verificar** que a configuração usa o target CMake

---

## 🚨 Problema: CMake Cache Desatualizado

### Sintomas
```
ninja: error: '/home/base/.../src/models/Category.cpp', needed by '...', missing and no known rule to make it
```

### Causa
Cache do CMake ainda referencia estrutura antiga de arquivos.

### Solução
```bash
rm -rf cmake-build-debug
cmake -B cmake-build-debug -DCMAKE_BUILD_TYPE=Debug
cmake --build cmake-build-debug
```

**No CLion:**
- `File` → `Invalidate Caches and Restart`
- `Tools` → `CMake` → `Reset Cache and Reload Project`

---

## 💡 Dicas Gerais

### Para Desenvolvimento
1. **Use CMake** sempre que disponível
2. **Configure IDE** para usar system de build nativo
3. **Mantenha cache limpo** após mudanças estruturais

### Para Compilação Manual
```bash
# Template básico para projetos Wolf
g++ -std=c++20 -Iinclude src/wolf/**/*.cpp src/main.cpp -o programa
```

### Para Novos Desenvolvedores
1. **Clone** o projeto
2. **Abra CMakeLists.txt** no CLion
3. **Clique direito** → **"Run estudo_c__"**
4. **Pronto!**

---

*Esta documentação resolve 95% dos problemas de configuração comuns.*