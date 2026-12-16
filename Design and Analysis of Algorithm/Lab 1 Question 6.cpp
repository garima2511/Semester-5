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

    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        cout << "\nPass " << i << ": Key = " << key << endl;

        while (j >= 0)
        {
            step++;

            cout << "Step " << step << ": Comparing "
                 << arr[j] << " and " << key;

            if (arr[j] > key)
            {
                arr[j + 1] = arr[j];

                cout << " -> Shifted " << arr[j]
                     << " to the right" << endl;

                j--;
            }
            else
            {
                cout << " -> No shift" << endl;
                break;
            }
        }

        arr[j + 1] = key;

        cout << "Inserted " << key << " at position "
             << j + 2 << endl;

        cout << "Array after Pass " << i << ": ";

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

