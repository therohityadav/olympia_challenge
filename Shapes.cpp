/*
 * Olympia Challenge: execution-driven-model-challenge
 * Author: Rohit Yadav
 * LF Username: therohityadav
 * Description: Implementation of specific shapes and self-registration logic.
 */

#include "IShape.hpp"
#include "ShapeFactory.hpp"
#include <iostream>
#include <cmath>
#include <iomanip>

// Exception-safe string-to-double conversion
double safeStod(const std::string& str) {
    try { return std::stod(str); } catch (...) { return -1.0; }
}

// --- Circle Implementation ---
class Circle : public IShape {
public:
    void printDescription() const override {
        std::cout << "A circle has a radius. Usage:\n"
                  << "    ./describe_object circle <radius>\n"
                  << "Calculates: perimeter, circumference, area\n";
    }

    bool calculate(const std::vector<std::string>& args) const override {
        if (args.empty()) return false;
        double r = safeStod(args[0]);
        if (r < 0) { std::cout << "Error: Invalid radius.\n"; return true; }

        std::cout << "Circle (Radius " << r << "):\n"
                  << "  Area: " << M_PI * r * r << "\n"
                  << "  Circumference: " << 2 * M_PI * r << "\n";
        return true;
    }
};

// --- Square Implementation ---
class Square : public IShape {
public:
    void printDescription() const override {
        std::cout << "A square has four equal sides. Usage:\n"
                  << "    ./describe_object square <length>\n"
                  << "Calculates: perimeter, area\n";
    }

    bool calculate(const std::vector<std::string>& args) const override {
        if (args.empty()) return false;
        double s = safeStod(args[0]);
        if (s < 0) { std::cout << "Error: Invalid length.\n"; return true; }

        std::cout << "Square (Side " << s << "):\n"
                  << "  Area: " << s * s << "\n"
                  << "  Perimeter: " << 4 * s << "\n";
        return true;
    }
};

// --- Rectangle Implementation ---
class Rect : public IShape {
public:
    void printDescription() const override {
        std::cout << "A rectangle has width and height. Usage:\n"
                  << "    ./describe_object rect <width> <height>\n"
                  << "Calculates: perimeter, area\n";
    }

    bool calculate(const std::vector<std::string>& args) const override {
        if (args.size() < 2) return false;
        double w = safeStod(args[0]);
        double h = safeStod(args[1]);

        if (w < 0 || h < 0) { std::cout << "Error: Invalid dimensions.\n"; return true; }

        std::cout << "Rectangle (" << w << " x " << h << "):\n"
                  << "  Area: " << w * h << "\n"
                  << "  Perimeter: " << 2 * (w + h) << "\n";
        return true;
    }
};

// --- Static Self-Registration ---
// Registers shapes into the Factory at program startup
namespace {
    bool circleRegistered = [](){
        ShapeFactory::instance().registerShape("circle", [](){ return std::make_unique<Circle>(); });
        return true;
    }();
    bool squareRegistered = [](){
        ShapeFactory::instance().registerShape("square", [](){ return std::make_unique<Square>(); });
        return true;
    }();
    bool rectRegistered = [](){
        ShapeFactory::instance().registerShape("rect", [](){ return std::make_unique<Rect>(); });
        return true;
    }();
}
