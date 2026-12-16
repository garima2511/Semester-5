#include <iostream>
using namespace std;

int main()
{
    int n, step = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "\nSorting Steps:\n";

    for (int i = 0; i < n - 1; i++)
    {
        cout << "\nPass " << i + 1 << ":" << endl;

        for (int j = 0; j < n - i - 1; j++)
        {
            step++;

            cout << "Step " << step << ": Comparing "
                 << arr[j] << " and " << arr[j + 1];

            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                cout << " -> Swapped";
            }
            else
            {
                cout << " -> No swap";
            }

            cout << endl;
        }

        cout << "Array after Pass " << i + 1 << ": ";

        for (int k = 0; k < n; k++)
        {
            cout << arr[k] << " ";
        }

        cout << endl;
    }

    cout << "\nSorted Array: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\nTotal Steps (Comparisons) = " << step;

    return 0;
}

