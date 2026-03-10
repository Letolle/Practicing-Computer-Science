#include <iostream>
#include <cmath>
#include <limits>
#include <functional>

typedef std::function<double(double)> RealFunction;
typedef std::function<double(std::function<double(double)>,double)> RealDerivative;
using std::cout;
using std::cin;

double function(double x)
{   return pow(x,3) + 2.0*pow(x,2) + 10.0*x - 20.0;
}

//{f(x) - (f(x-h))} / (2*h)
double function_derivative(RealFunction f, double x)
{   double h = sqrt(std::numeric_limits<double>::epsilon());
    double approx = (f(x+h) - f(x-h)) / (2.0*h);
    return approx;
}
//double p indicates the precision value for this function
//linear approximation x = x - {f(x)/df(x)}
double linear_approximation(RealFunction f, RealDerivative d, double x0, double p){
    double x = x0;
    for (size_t i = 0;; i++)
    {   x = x - (f(x)/d(f,x));
        if (abs(f(x)) < p)
        {   return x;
        }
    }
}
int main()
{   //wrap functions and declare variables
    RealFunction f{function};
    RealDerivative d{function_derivative};
    double x;
    double precision;
    
    //interaction
    cout << "The outcome of f(x)= x^3 + 2x^2 + 4x + 10 when given x as: \n";
    cin >> x;
    cout << "\nThe outcome f(x)  = " << function(x) << "\n\n";
    cout << "Enter the precision value for the linear approximation {xe^(-y)}: \n";
    cin >> precision;
    cout << "\nThe resulting linear approximation of x = x-(f(x)/d(x)) is:  "
         << linear_approximation(f,d,x, precision) << "\n";
    
    return 0;
}