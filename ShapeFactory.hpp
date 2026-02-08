/*
 * Olympia Challenge: execution-driven-model-challenge
 * Author: Rohit Yadav
 * LF Username: therohityadav
 * Description: Singleton Factory for managing shape registration and creation.
 */

#pragma once
#include "IShape.hpp"
#include <map>
#include <string>
#include <functional>
#include <memory>

class ShapeFactory {
public:
    using CreatorFunc = std::function<std::unique_ptr<IShape>()>;

    // Singleton access
    static ShapeFactory& instance() {
        static ShapeFactory factory;
        return factory;
    }

    // Registration endpoint for derived shape classes
    void registerShape(const std::string& name, CreatorFunc creator) {
        registry_[name] = creator;
    }

    // Factory method to instantiate objects by string key
    std::unique_ptr<IShape> createShape(const std::string& name) {
        auto it = registry_.find(name);
        if (it != registry_.end()) {
            return it->second();
        }
        return nullptr;
    }

private:
    std::map<std::string, CreatorFunc> registry_;
    ShapeFactory() = default;
};
