#pragma once

#include <iostream>
#include <cassert>
#include <cmath>
#include <type_traits>


template<typename T>
class Vector3 {
public:
    inline constexpr Vector3() : x(0), y(0), z(0) {}
    inline constexpr Vector3(T x, T y, T z)
    :x(x),y(y),z(z)
    {

    };
    ~Vector3() = default;

// Necessary Functions
public:
    inline constexpr T LengthSquared() const {
        return x*x + y*y + z*z;
        
    }

    inline T Length() const {
        return std::sqrt(LengthSquared());
    }

    inline Vector3<T> Normalize() const {
        static_assert(std::is_floating_point<T>::value,
              "Normalize requires floating point type");

        T len = Length();

        if (len == static_cast<T>(0))
            return Vector3<T>(0,0,0);

        return Vector3<T>(
            x / len,
            y / len,
            z / len
        );
    }

    inline Vector3<T>& NormalizeInPlace() {
    T len = Length();

    if (len != static_cast<T>(0)) {
        x /= len;
        y /= len;
        z /= len;
    }

    return *this;
}
    // Operator Overloads
    inline constexpr T& operator[](int index) {
        assert(index >= 0 && index < 3);
        return (&x)[index];
    }

    inline constexpr const T& operator[](int index) const {
        assert(index >= 0 && index < 3);
        return (&x)[index];
    }

    inline constexpr Vector3<T> operator+(const Vector3<T>& other) const {
        return Vector3<T>(
            x + other.x,
            y + other.y,
            z + other.z
        );
    }

    inline constexpr Vector3<T> operator-(const Vector3<T>& other) const {
        return Vector3<T>(
            x - other.x,
            y - other.y,
            z - other.z
        );
    }

    inline constexpr Vector3<T> operator*(T scalar) const {
        return Vector3<T>(
            x * scalar,
            y * scalar,
            z * scalar
        );
    }

    inline constexpr Vector3<T>& operator+=(const Vector3<T>& other) {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }

    inline constexpr Vector3<T>& operator*=(T scalar) {
        x *= scalar;
        y *= scalar;
        z *= scalar;
        return *this;
    }

    inline constexpr bool operator==(const Vector3<T>& other) const {
        return x == other.x &&
            y == other.y &&
            z == other.z;
    }

    inline constexpr bool operator!=(const Vector3<T>& other) const {
        return !(*this == other);
    }

    inline constexpr Vector3<T> operator-() const {
        return Vector3<T>(-x, -y, -z);
    }

    T x;
    T y;
    T z;
};

template<typename T>
inline constexpr Vector3<T> operator*(T scalar, const Vector3<T>& v) {
    return Vector3<T>(
        v.x * scalar,
        v.y * scalar,
        v.z * scalar
    );
}

template<typename T>
std::ostream& operator<<(std::ostream& os, const Vector3<T>& v) {
    os << "(" << v[0] << ", " << v[1] << ", " << v[2] << ")";
    return os;
}

template<typename T>
T Dot(const Vector3<T>& a, const Vector3<T>& b) {
    return a[0] * b[0] +
           a[1] * b[1] +
           a[2] * b[2];
}

template<typename T>
Vector3<T> Cross(const Vector3<T>& v1, const Vector3<T>& v2) {
    return Vector3<T>(
        (v1.y * v2.z) - (v1.z * v2.y),
        (v1.z * v2.x) - (v1.x * v2.z),
        (v1.x * v2.y) - (v1.y * v2.x)
    );
}

// Point3 start here

template <typename T>
class Point3 {
public:
    inline constexpr Point3() : x(0), y(0), z(0) {}
    inline constexpr Point3(T x, T y, T z)
    :x(x),y(y),z(z)
    {

    };
    ~Point3() = default;

    inline constexpr T& operator[](int index) {
        assert(index >= 0 && index < 3);
        return (&x)[index];
    }

    inline constexpr const T& operator[](int index) const {
        assert(index >= 0 && index < 3);
        return (&x)[index];
    }

    T x;
    T y;
    T z;
};