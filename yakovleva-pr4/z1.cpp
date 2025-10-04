#include <iostream>
#include <math.h>

#define y 2
#define t 5/(1+pow(y,2))
#define z 4
#define x 2*y+3*sinh(t)-z

int main()
{
    std::cout << x << std::endl;
    return 0;
}
