#ifndef VMATH_H
#define VMATH_H

#include "Vector3D.h"

using namespace MATH;

namespace VMATH {
    /*
     * @brief Adds two vectors.
     *
     * This function takes two vectors and returns their component-wise sum.
     * @param lhs The left-hand side vector.
     * @param rhs The right-hand side vector.
     * @return A new vector that is the sum of lhs and rhs.
     */
    Vector3D Add(const Vector3D& lhs, const Vector3D& rhs) {
        
        Vector3D newVec(0.0f, 0.0f, 0.0f);

        newVec.x = lhs.x + rhs.x;
        newVec.y = lhs.y + rhs.y;
        newVec.z = lhs.z + rhs.z;
        
        return newVec;
    }

    /*
     * @brief Subtracts one vector from another.
     *
     * This function takes two vectors and returns their component-wise difference.
     * @param lhs The left-hand side vector.
     * @param rhs The right-hand side vector.
     * @return A new vector that is the difference of lhs and rhs.
     */
   Vector3D Subtract(const Vector3D& lhs, const Vector3D& rhs) {
        //INSERT CODE HERE
       Vector3D newVec(0.0f, 0.0f, 0.0f);

       newVec.x = lhs.x - rhs.x;
       newVec.y = lhs.y - rhs.y;
       newVec.z = lhs.z - rhs.z;

       return newVec;
    }

    /*
     * @brief Multiplies a vector by a scalar.
     *
     * This function takes a vector and a scalar, and returns the vector scaled by the scalar.
     * @param lhs The vector to be scaled.
     * @param scalar The scalar value to multiply by.
     * @return A new vector that is the result of scaling lhs by scalar.
     */
    Vector3D Multiply(const Vector3D& lhs, float scalar) {
        //INSERT CODE HERE
        Vector3D newVec(0.0f, 0.0f, 0.0f);

        newVec.x = lhs.x * scalar;
        newVec.y = lhs.y * scalar;
        newVec.z = lhs.z * scalar;

        return newVec;
    }

    /*
     * @brief Computes the magnitude of a vector.
     *
     * This function returns the magnitude of the given vector, calculated as the square root of the sum of the squares of its components.
     * @param lhs The vector whose magnitude is to be computed.
     * @return The magnitude of lhs.
     */
    float Magnitude(const Vector3D& lhs) {
        //INSERT CODE HERE
        float magnitude = pow(lhs.x, 2) + pow(lhs.y, 2) + pow(lhs.z, 2);
       
        magnitude = sqrt(magnitude);

        return magnitude;
    }

    /*
     * @brief Normalizes a vector.
     *
     * This function returns a unit vector that points in the same direction as the given vector.
     * If the magnitude of the vector is 0, the function returns the original vector.
     * @param lhs The vector to be normalized.
     * @return A normalized vector pointing in the same direction as lhs.
     */
    Vector3D Normalize(const Vector3D& lhs) {
        //INSERT CODE HERE
        Vector3D newVec(0.0f, 0.0f, 0.0f);

        float magnitude = pow(lhs.x, 2) + pow(lhs.y, 2) + pow(lhs.z, 2);
        magnitude = sqrt(magnitude);

        newVec.x = lhs.x / magnitude;
        newVec.y = lhs.y / magnitude;
        newVec.z = lhs.z / magnitude;

        return newVec;
    }
};

#endif