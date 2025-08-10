#ifndef WOLF_MODELS_PRODUCT_H
#define WOLF_MODELS_PRODUCT_H

#include <string>
#include "wolf/models/Category.h"

namespace wolf {
    namespace models {
        /**
         * @brief Representa um produto no sistema
         * 
         * Esta classe encapsula informações básicas sobre um produto,
         * incluindo identificador único, nome, status ativo e categoria associada.
         */
        class Product {
        private:
            int id;
            std::string name;
            bool active;
            Category category;

        public:
            /**
             * @brief Construtor padrão
             */
            Product();

            /**
             * @brief Construtor com parâmetros
             * @param id Identificador único do produto
             * @param name Nome do produto
             * @param category Categoria do produto
             * @param active Status ativo do produto (padrão: true)
             */
            Product(int id, const std::string& name, const Category& category, bool active = true);

            /**
             * @brief Destrutor virtual para permitir herança
             */
            virtual ~Product() = default;

            // Getters
            int getId() const;
            std::string getName() const;
            bool isActive() const;
            Category getCategory() const;

            // Setters
            void setId(int id);
            void setName(const std::string& name);
            void setActive(bool active);
            void setCategory(const Category& category);

            /**
             * @brief Converte o produto para string
             * @return Representação em string do produto
             */
            std::string toString() const;

            /**
             * @brief Operador de igualdade
             * @param other Outro produto para comparação
             * @return true se os produtos são iguais
             */
            bool operator==(const Product& other) const;

            /**
             * @brief Ativa o produto
             */
            void ativar();

            /**
             * @brief Desativa o produto
             */
            void desativar();

            /**
             * @brief Verifica se produto pertence a uma categoria específica
             * @param categoryId ID da categoria para verificar
             * @return true se produto pertence à categoria
             */
            bool belongsToCategory(int categoryId) const;
        };
    }
}

#endif // WOLF_MODELS_PRODUCT_H