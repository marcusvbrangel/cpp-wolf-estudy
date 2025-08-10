#ifndef WOLF_MODELS_CATEGORY_H
#define WOLF_MODELS_CATEGORY_H

#include <string>

namespace wolf {
    namespace models {
        /**
         * @brief Representa uma categoria no sistema
         * 
         * Esta classe encapsula informações básicas sobre uma categoria,
         * incluindo identificador único, nome e status ativo.
         */
        class Category {
        private:
            int id;
            std::string name;
            bool active;

        public:
            /**
             * @brief Construtor padrão
             */
            Category();

            /**
             * @brief Construtor com parâmetros
             * @param id Identificador único da categoria
             * @param name Nome da categoria
             * @param active Status ativo da categoria (padrão: true)
             */
            Category(int id, const std::string& name, bool active = true);

            /**
             * @brief Destrutor virtual para permitir herança
             */
            virtual ~Category() = default;

            // Getters
            int getId() const;
            std::string getName() const;
            bool isActive() const;

            // Setters
            void setId(int id);
            void setName(const std::string& name);
            void setActive(bool active);

            /**
             * @brief Converte a categoria para string
             * @return Representação em string da categoria
             */
            std::string toString() const;

            /**
             * @brief Operador de igualdade
             * @param other Outra categoria para comparação
             * @return true se as categorias são iguais
             */
            bool operator==(const Category& other) const;

            /**
             * @brief Ativa a categoria
             */
            void ativar();

            /**
             * @brief Desativa a categoria
             */
            void desativar();
        };
    }
}

#endif // WOLF_MODELS_CATEGORY_H