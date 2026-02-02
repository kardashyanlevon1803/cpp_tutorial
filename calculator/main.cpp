#include <iostream>
#include "calculator.hpp"

using std::cout;
using std::endl;

int main()
{
    double a = -1.44, b = -0.12, x = 1.04;

    Calculator calculator(a, b);

    cout << "Result: " << calculator(x) << endl;

    return 0;
}