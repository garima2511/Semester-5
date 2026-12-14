#include <iostream>
using namespace std;

int step = 1;
int stepCount = 0;

// Recursive function to find GCD
int gcd(int a, int b)
{
    cout << "Step " << step << ": gcd("
         << a << ", " << b << ")" << endl;

    step++;
    stepCount++;

    if (b == 0)
    {
        cout << "Returning: " << a << endl;
        return a;
    }

    int result = gcd(b, a % b);

    cout << "Returning to gcd(" << a << ", "
         << b << "): " << result << endl;

    return result;
}

int main()
{
    int a, b;
    
    cout<<"Garima Neupane"<<endl;
    
    cout << "Enter two numbers: ";
    cin >> a >> b;

    int result = gcd(a, b);

    cout << "\nGCD = " << result;
    cout << "\nTotal Steps = " << stepCount;

    return 0;
}

