#include "core/Geometry.h"

int main() {
    Vector3<float> first = {1,2,3};
    Vector3<float> second = {3,4,5};
    
    std::cout << first << "\n";

    Vector3<float> third = first + second;
    std::cout << third << "\n";
    
    return 0;
}