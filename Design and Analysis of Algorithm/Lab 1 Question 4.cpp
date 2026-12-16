#include <iostream>
using namespace std;

int main()
{
    int n, key;
    int step = 0;
    bool found = false;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    cin >> key;

    cout << "\nSearching Steps:\n";

    for (int i = 0; i < n; i++)
    {
        step++;

        cout << "Step " << step << ": Comparing "
             << key << " with " << arr[i] << endl;

        if (arr[i] == key)
        {
            found = true;

            cout << "Element found at position "
                 << i + 1 << endl;

            break;
        }
    }

    if (found)
    {
        cout << "Total Steps = " << step;
    }
    else
    {
        cout << "Element not found." << endl;
        cout << "Total Steps = " << step;
    }

    return 0;
}

