#include "wolf/models/Category.h"
#include <sstream>

namespace wolf {

    namespace models {
        
        Category::Category() : id(0), name(""), active(true) {}

        Category::Category(int id, const std::string& name, bool active)
            : id(id), name(name), active(active) {}

        int Category::getId() const {
            return id;
        }

        std::string Category::getName() const {
            return name;
        }

        bool Category::isActive() const {
            return active;
        }

        void Category::setId(int id) {
            this->id = id;
        }

        void Category::setName(const std::string& name) {
            this->name = name;
        }

        void Category::setActive(bool active) {
            this->active = active;
        }

        std::string Category::toString() const {
            std::ostringstream oss;
            oss << "Category{id=" << id 
                << ", name='" << name 
                << "', active=" << (active ? "true" : "false") << "}";
            return oss.str();
        }

        bool Category::operator==(const Category& other) const {
            return id == other.id && name == other.name && active == other.active;
        }

        void Category::ativar() {
            active = true;
        }

        void Category::desativar() {
            active = false;
        }

    }

}