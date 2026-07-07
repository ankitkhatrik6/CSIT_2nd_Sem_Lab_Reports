#include <iostream>
using namespace std;

void findDetails(int arr[], int n)
{
    int sum = 0, max = arr[0], min = arr[0];

    for (int i = 0; i < n; i++)
    {
        sum += arr[i];

        if (arr[i] > max)
            max = arr[i];

        if (arr[i] < min)
            min = arr[i];
    }

    cout << "Sum = " << sum << endl;
    cout << "Maximum = " << max << endl;
    cout << "Minimum = " << min << endl;
}

void checkSorted(int arr[], int n)
{
    int sorted = 1;

    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            sorted = 0;
            break;
        }
    }

    if (sorted)
        cout << "Array is sorted." << endl;
    else
        cout << "Array is not sorted." << endl;
}

int main()
{
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    findDetails(arr, n);
    checkSorted(arr, n);

    cout << "By Ankit Khatri KC" << endl;

    return 0;
}