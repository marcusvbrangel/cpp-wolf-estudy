# Projeto de Estudo C++

Um projeto educacional que demonstra arquitetura C++ moderna com padrões empresariais.

## 🎯 Objetivo

Este projeto serve como referência para aprender C++ seguindo boas práticas da indústria:
- Organização modular com namespaces
- Separação clara entre headers e implementação
- Estrutura de diretórios profissional
- Documentação completa de código

## 🏗️ Arquitetura

### Estrutura de Diretórios
```
estudo-c++/
├── include/wolf/               # Headers públicos da empresa Wolf
│   └── models/
│       └── Category.h          # Declaração da classe Category
├── src/                        # Implementações
│   ├── wolf/                   # Estrutura espelhada do namespace
│   │   └── models/
│   │       └── Category.cpp    # Implementação da classe Category
│   └── main.cpp               # Ponto de entrada
├── CMakeLists.txt             # Configuração de build
├── CLAUDE.md                  # Guia para Claude Code
├── README.md                  # Este arquivo
├── ARCHITECTURE.md            # Decisões arquiteturais
└── TROUBLESHOOTING.md         # Problemas comuns
```

### Namespaces
- **`wolf`**: Namespace raiz da empresa Wolf
- **`wolf::models`**: Classes de modelo/domínio
- **Futuras expansões**: `wolf::services`, `wolf::utils`

## 🚀 Como Usar

### Pré-requisitos
- g++ com suporte a C++20
- CMake 3.16+ (opcional, mas recomendado)

### Compilação Manual
```bash
g++ -std=c++20 -Iinclude src/wolf/models/Category.cpp src/main.cpp -o estudo_c__
./estudo_c__
```

### Compilação com CMake
```bash
cmake -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/estudo_c__
```

## 📚 Conceitos Demonstrados

### Classe Category
A classe `Category` exemplifica:
- **Encapsulamento**: Atributos privados com getters/setters públicos
- **Construtores**: Padrão e parametrizado
- **Documentação**: Comentários Doxygen
- **Operadores**: Sobrecarga do operador de igualdade
- **Conversão**: Método `toString()` para representação textual

### Padrões de Código
- **Header Guards**: Proteção contra inclusão múltipla
- **Const Correctness**: Métodos const quando apropriado
- **RAII**: Gerenciamento automático de recursos
- **Namespaces**: Prevenção de conflitos de nomes

## 🛠️ Desenvolvimento

### Adicionando Nova Classe
1. Criar header em `include/wolf/[dominio]/`
2. Implementar em `src/wolf/[dominio]/` (estrutura espelhada)
3. Seguir padrões de nomenclatura
4. Documentar com comentários Doxygen
5. Atualizar este README se necessário

### Princípio de Consistência
A estrutura de diretórios em `src/` espelha exatamente a de `include/`:
- Header: `include/wolf/models/Category.h`
- Source: `src/wolf/models/Category.cpp`
- Namespace: `wolf::models::Category`

Isso facilita navegação e manutenção do código.

### 🚫 Problemas Comuns
Se encontrar erros de compilação ou configuração, consulte:
- **TROUBLESHOOTING.md** - Soluções para problemas específicos
- **ARCHITECTURE.md** - Context sobre decisões arquiteturais

### Convenções
- **Arquivos**: snake_case (ex: `category_service.h`)
- **Classes**: PascalCase (ex: `CategoryService`)
- **Variáveis**: camelCase (ex: `categoryName`)
- **Constantes**: UPPER_SNAKE_CASE (ex: `MAX_CATEGORIES`)

## 📖 Para Aprender Mais

Este projeto demonstra conceitos fundamentais de C++:
- Organização de projetos grandes
- Gerenciamento de dependências com CMake
- Padrões de design orientado a objetos
- Boas práticas de documentação

### Próximos Passos
- Implementar mais classes no namespace `wolf::models`
- Adicionar testes unitários
- Criar módulos `wolf::services` e `wolf::utils`
- Implementar padrões como Factory, Observer, etc.

---

*Projeto criado para fins educacionais - demonstrando arquitetura C++ profissional*