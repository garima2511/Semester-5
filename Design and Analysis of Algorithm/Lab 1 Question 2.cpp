#include <iostream>
using namespace std;

int step = 1;
int stepCount = 0;

// Recursive function to find factorial
int factorial(int n)
{
    cout << "Step " << step << ": factorial("
         << n << ")" << endl;

    step++;
    stepCount++;

    if (n == 0 || n == 1)
    {
        cout << "Returning: 1" << endl;
        return 1;
    }

    int result = n * factorial(n - 1);

    cout << "Returning: " << n << " * factorial("
         << n - 1 << ") = " << result << endl;

    return result;
}

int main()
{
    int n;
    
    cout<<"Garima Neupane"<<endl;

    cout << "Enter a number: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Factorial is not defined for negative numbers.";
        return 0;
    }

    int result = factorial(n);

    cout << "\nFactorial = " << result;
    cout << "\nTotal Steps = " << stepCount;

    return 0;
}

