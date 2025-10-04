#include <iostream>
#include <math.h>

int main()
{
    std::cout << "input a(alpha) radians: ";
    float a;
    std::cin >> a;
    float y = (sin(2 * a) + sin(5 * a) - sin(3 * a)) /
        (cos(a) - cos(3 * a) + cos(5 * a));
    std::cout << y << std::endl;
    
    return 0;
}