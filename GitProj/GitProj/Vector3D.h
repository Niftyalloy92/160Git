#ifndef VECTOR3D_H
#define VECTOR3D_H

#include <cmath>
#include <iostream>

namespace MATH {
#ifndef M_PI
#define M_PI 3.141592f
#endif

    /*
     * @struct Vector3D
     * @brief A 3D vector class for mathematical operations.
     *
     * This class represents a vector in 3D space and provides basic
     * vector operations such as addition, subtraction, and scalar multiplication.
     */
    struct Vector3D {
        friend std::ostream& operator<<(std::ostream& os, const Vector3D& vec);
        
        ///< The x, y, and z components of the vector.
        float x, y, z;
        
        /*
         * @brief Default constructor.
         *
         * Initializes the vector components to the given values, or to 0.0 if no values are provided.
         * @param x_ The x component (default 0.0).
         * @param y_ The y component (default 0.0).
         * @param z_ The z component (default 0.0).
         */
        Vector3D(float x_ = 0.0f, float y_ = 0.0f, float z_ = 0.0f) {
            set(x_, y_, z_);
        }

        /*
         * @brief Copy constructor.
         *
         * Copies the components of another vector to this vector.
         * @param other The vector to copy from.
         */
        Vector3D(const Vector3D& other) {
            set(other.x, other.y, other.z);
        }

        /*
        * @brief Set the vector components.
        *
        * Sets the x, y, and z components of the vector.
        * @param x_ The x component.
        * @param y_ The y component.
        * @param z_ The z component.
        */
        void set(float x_, float y_, float z_) {
            x = x_;
            y = y_;
            z = z_;
        }
    };

    /*
     * @brief Stream insertion operator for Vector3D.
     *
     * Outputs the vector components in the format (x, y, z).
     * @param os The output stream.
     * @param vec The vector to output.
     * @return The output stream.
     */
    std::ostream& operator<<(std::ostream& os, const Vector3D& vec) {
        os << "(" << vec.x << ", " << vec.y << ", " << vec.z << ")";
        return os;
    }
};

#endif