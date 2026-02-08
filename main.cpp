/*
 * Olympia Challenge: execution-driven-model-challenge
 * Author: Rohit Yadav
 * LF Username: therohityadav
 * Description: Entry point. Decoupled from concrete shape implementations.
 */

#include <iostream>
#include <vector>
#include "ShapeFactory.hpp"

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./describe_object <object_name> [args...]\n";
        return 1;
    }

    std::string objectType = argv[1];

    // Request shape instance from Factory (Decoupled creation)
    auto shape = ShapeFactory::instance().createShape(objectType);

    if (!shape) {
        std::cout << "Unknown object type: " << objectType << "\n";
        return 1;
    }

    std::vector<std::string> args;
    for (int i = 2; i < argc; ++i) {
        args.push_back(argv[i]);
    }

    // If no args provided or calculation fails, default to description
    if (args.empty() || !shape->calculate(args)) {
        shape->printDescription();
    }

    return 0;
}
