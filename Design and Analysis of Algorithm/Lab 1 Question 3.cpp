#include <iostream>
using namespace std;

int step = 1;
int stepCount = 0;

// Recursive function to find Fibonacci
int fibonacci(int n)
{
    cout << "Step " << step << ": fibonacci("
         << n << ")" << endl;

    step++;
    stepCount++;

    if (n == 0)
    {
        cout << "Returning: 0" << endl;
        return 0;
    }

    if (n == 1)
    {
        cout << "Returning: 1" << endl;
        return 1;
    }

    int a = fibonacci(n - 1);
    int b = fibonacci(n - 2);

    int result = a + b;

    cout << "Returning: fibonacci(" << n - 1
         << ") + fibonacci(" << n - 2
         << ") = " << a << " + " << b
         << " = " << result << endl;

    return result;
}

int main()
{
    int n;
    
    cout<<"Garima Neupane"<<endl;

    cout << "Enter the number of terms: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Enter a positive number of terms.";
        return 0;
    }

    cout << "\nFibonacci Series: ";

    for (int i = 0; i < n; i++)
    {
        step = 1;

        cout << "\n\nFinding Fibonacci(" << i << ")\n";

        int result = fibonacci(i);

        cout << "Result = " << result << endl;
    }

    cout << "\nFibonacci Series: ";

    // Display series without recursive step details
    for (int i = 0; i < n; i++)
    {
        // Calculate using a simple iterative method
        int a = 0, b = 1;

        for (int j = 0; j < i; j++)
        {
            int temp = a + b;
            a = b;
            b = temp;
        }

        cout << a << " ";
    }

    cout << "\nTotal Steps = " << stepCount;

    return 0;
}

