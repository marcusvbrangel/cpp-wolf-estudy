#include "wolf/models/Product.h"
#include <sstream>

namespace wolf {
    namespace models {

        Product::Product() : id(0), name(""), active(true), category() {}

        Product::Product(int id, const std::string& name, const Category& category, bool active)
            : id(id), name(name), active(active), category(category) {}

        int Product::getId() const {
            return id;
        }

        std::string Product::getName() const {
            return name;
        }

        bool Product::isActive() const {
            return active;
        }

        Category Product::getCategory() const {
            return category;
        }

        void Product::setId(int id) {
            this->id = id;
        }

        void Product::setName(const std::string& name) {
            this->name = name;
        }

        void Product::setActive(bool active) {
            this->active = active;
        }

        void Product::setCategory(const Category& category) {
            this->category = category;
        }

        std::string Product::toString() const {
            std::ostringstream oss;
            oss << "Product{id=" << id 
                << ", name='" << name 
                << "', active=" << (active ? "true" : "false")
                << ", category=" << category.toString() << "}";
            return oss.str();
        }

        bool Product::operator==(const Product& other) const {
            return id == other.id && 
                   name == other.name && 
                   active == other.active && 
                   category == other.category;
        }

        void Product::ativar() {
            active = true;
        }

        void Product::desativar() {
            active = false;
        }

        bool Product::belongsToCategory(int categoryId) const {
            return category.getId() == categoryId;
        }
    }
}