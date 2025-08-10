#include <iostream>
#include "wolf/models/Category.h"
#include "wolf/models/Product.h"

int main() {

    std::cout << "=== Projeto de Estudo C++ ===\n\n";

    // Demonstração da classe Category
    wolf::models::Category categoria1;
    categoria1.setId(1);
    categoria1.setName("Tecnologia");
    categoria1.setActive(true);

    wolf::models::Category categoria2(2, "Science", false);
    wolf::models::Category categoria3(3, "Sports"); // active = true (padrão)

    std::cout << "Categoria 1: " << categoria1.toString() << "\n";
    std::cout << "Categoria 2: " << categoria2.toString() << "\n";
    std::cout << "Categoria 3: " << categoria3.toString() << "\n\n";

    // Demonstração de ativação/desativação
    std::cout << "=== Testes de Ativação ===\n";
    categoria2.ativar();
    std::cout << "Categoria 2 após ativar: " << categoria2.toString() << "\n";
    
    categoria1.desativar();
    std::cout << "Categoria 1 após desativar: " << categoria1.toString() << "\n\n";

    // Demonstração de comparação
    std::cout << "=== Testes de Comparação ===\n";
    if (categoria1 == categoria2) {
        std::cout << "Categoria 1 == Categoria 2: Iguais\n";
    } else {
        std::cout << "Categoria 1 == Categoria 2: Diferentes\n";
    }
    
    if (categoria2 == categoria3) {
        std::cout << "Categoria 2 == Categoria 3: Iguais\n";
    } else {
        std::cout << "Categoria 2 == Categoria 3: Diferentes\n";
    }

    std::cout << "\n=== Demonstração da classe Product ===\n\n";

    // Demonstração da classe Product
    wolf::models::Product produto1;
    produto1.setId(101);
    produto1.setName("Notebook");
    produto1.setCategory(categoria1);  // Tecnologia
    produto1.setActive(true);

    wolf::models::Product produto2(102, "Microscope", categoria2);  // Science
    wolf::models::Product produto3(103, "Soccer Ball", categoria3, false);  // Sports, inativo

    std::cout << "Produto 1: " << produto1.toString() << "\n";
    std::cout << "Produto 2: " << produto2.toString() << "\n";
    std::cout << "Produto 3: " << produto3.toString() << "\n\n";

    // Demonstração de métodos específicos
    std::cout << "=== Testes de Product ===\n";
    produto3.ativar();
    std::cout << "Produto 3 após ativar: " << produto3.toString() << "\n";

    std::cout << "Produto 1 pertence à categoria Tecnologia (id=1)? " 
              << (produto1.belongsToCategory(1) ? "Sim" : "Não") << "\n";
    std::cout << "Produto 2 pertence à categoria Tecnologia (id=1)? " 
              << (produto2.belongsToCategory(1) ? "Sim" : "Não") << "\n";

    return 0;

}