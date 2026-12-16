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
        int minIndex = i;

        cout << "\nPass " << i + 1 << ":" << endl;

        for (int j = i + 1; j < n; j++)
        {
            step++;

            cout << "Step " << step << ": Comparing "
                 << arr[minIndex] << " and " << arr[j];

            if (arr[j] < arr[minIndex])
            {
                minIndex = j;

                cout << " -> New minimum found: "
                     << arr[minIndex] << endl;
            }
            else
            {
                cout << " -> No change" << endl;
            }
        }

        if (minIndex != i)
        {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;

            cout << "Swapped " << arr[i] << " and "
                 << arr[minIndex] << endl;
        }
        else
        {
            cout << "No swap required." << endl;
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

