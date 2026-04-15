#pragma once

#include "core/Geometry.h"

template <typename T>
class Ray {
public:
    Point3<T> o;
    Vector3<T> d;
    mutable T tMax;
    float time;

    // Default constructor
    inline constexpr Ray() 
        : tMax(std::numeric_limits<T>::infinity()), time(0.f) {}

    // Main constructor
    inline constexpr Ray(const Point3<T>& o, const Vector3<T>& d, 
                         T tMax = std::numeric_limits<T>::infinity(), float time = 0.f)
        : o(o), d(d), tMax(tMax), time(time) {}

    // The "At" function: Returns the Point3 at distance t
    // P(t) = o + t * d
    inline constexpr Point3<T> operator()(T t) const { 
        return o + d * t; 
    }
};