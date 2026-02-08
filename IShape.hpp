/* 
 * Olympia Challenge: execution-driven-model-challenge
 * Author: Rohit Yadav
 * LF Username: therohityadav
 * Description: Abstract interface for shape objects.
 */

#pragma once
#include <vector>
#include <string>

class IShape {
public:
    virtual ~IShape() = default;

    // Output the description and usage of the object
    virtual void printDescription() const = 0;

    // Perform geometric calculations based on input arguments
    // Returns: true if successful, false if arguments are invalid
    virtual bool calculate(const std::vector<std::string>& args) const = 0;
};
