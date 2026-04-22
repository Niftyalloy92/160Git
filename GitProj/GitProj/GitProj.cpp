#include <iostream>

#include "Vector3D.h"
#include "VMath.h"

using namespace MATH;
using namespace VMATH;

int main() {
    // Initialize two Vector3D objects
    Vector3D v1(1.0f, 2.0f, 3.0f);
    Vector3D v2(4.0f, 5.0f, 6.0f);
    Vector3D result;

    // Perform vector addition, store the calculation into result, and print the result.
    result = Add(v1, v2);
    std::cout << "Vector addition result: " << result << "\n";

    // Perform vector subtraction, store the calculation into result, and print the result.
    result = Subtract(v1, v2);
    std::cout << "Vector subtraction result: " << result << "\n";

    // Perform vector multiplication, store the calculation into result, and print the result.
    result = Multiply(v1, 2);
    std::cout << "Vector scalar multiplication result: " << result << "\n";

    // Perform vector magnitude and print the result.
    std::cout << "Vector magnitude result: " << Magnitude(v1) << "\n";

    // Perform vector normalization and print the result.
    result = Normalize(v1);
    std::cout << "Vector normalization result: " << result << "\n";

    return 0;
}