#include <iostream>
#include <math.h>

#define x 0.12
#define y -8.75
#define z sqrt(x*sin(y))
#define b y+((x*atan(z)/y+pow(x,2)))

int main()
{
    std::cout << b << std::endl;
    return 0;
}