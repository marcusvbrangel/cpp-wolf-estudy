# Arquitetura e Padrões do Projeto

## Decisões Arquiteturais

### 1. Namespace da Empresa Wolf

**Decisão**: Utilizar `wolf` como namespace raiz do projeto.

**Motivo**: 
- Identifica claramente o código como pertencente à empresa Wolf
- Previne conflitos de nomes com outras bibliotecas
- Segue padrão empresarial da indústria

**Implementação**:
```cpp
namespace wolf {
    namespace models {
        class Category { /* ... */ };
    }
}
```

### 2. Estrutura de Diretórios Espelhada

**Problema Identificado**: Inconsistência inicial na estrutura:
- ✅ `include/wolf/models/Category.h` 
- ❌ `src/models/Category.cpp` (faltava namespace wolf)

**Solução Implementada**: Estrutura espelhada consistente:
```
include/wolf/models/Category.h    ↔    src/wolf/models/Category.cpp
```

**Benefícios**:
1. **Navegação Intuitiva**: Desenvolvedores encontram implementação facilmente
2. **Consistência Visual**: Estrutura de pastas reflete organização lógica
3. **Manutenibilidade**: Padrão previsível para toda equipe
4. **Escalabilidade**: Cresce naturalmente com novos módulos

### 3. Padrões de Organização por Domínio

**Estrutura Atual**:
- `wolf::models`: Entidades de domínio (Category, Product, etc.)

**Planejamento Futuro**:
- `wolf::services`: Lógica de negócio (CategoryService, etc.)
- `wolf::utils`: Utilitários compartilhados (Logger, Validator, etc.)
- `wolf::data`: Acesso a dados (Repository pattern, etc.)

### 4. Convenções de Nomenclatura

| Elemento | Convenção | Exemplo |
|----------|-----------|---------|
| Namespace | snake_case | `wolf::models` |
| Classes | PascalCase | `Category` |
| Métodos | camelCase | `getName()` |
| Variáveis | camelCase | `categoryName` |
| Constantes | UPPER_SNAKE_CASE | `MAX_CATEGORIES` |
| Arquivos | snake_case | `category_service.h` |

### 5. Header Guards

**Padrão**: `COMPANY_NAMESPACE_MODULE_CLASS_H`

**Exemplo**: `WOLF_MODELS_CATEGORY_H`

**Motivo**: Identifica claramente origem e previne conflitos.

## Processo de Correção

### O que foi corrigido?
1. **Estrutura inconsistente**: `src/models/` → `src/wolf/models/`
2. **Alinhamento**: Ambas estruturas agora espelham o namespace
3. **Documentação**: Atualizada para refletir padrão correto

### Por que era importante?
- **Profissionalismo**: Demonstra atenção aos detalhes
- **Padrões da Indústria**: Segue boas práticas empresariais
- **Facilita Onboarding**: Novos desenvolvedores entendem a organização

### Comandos de Compilação Atualizados
```bash
# Antes (incorreto)
g++ -std=c++20 -Iinclude src/**/*.cpp -o estudo_c__

# Agora (correto)
g++ -std=c++20 -Iinclude src/wolf/models/Category.cpp src/main.cpp -o estudo_c__
```

## Próximos Passos Arquiteturais

1. **Adicionar mais classes em `wolf::models`**
2. **Implementar `wolf::services` para lógica de negócio**
3. **Criar `wolf::utils` para utilitários**
4. **Adicionar testes unitários seguindo mesma estrutura**
5. **Implementar sistema de build com CMake para automação**

---

*Esta documentação garante que futuras modificações sigam os padrões estabelecidos.*