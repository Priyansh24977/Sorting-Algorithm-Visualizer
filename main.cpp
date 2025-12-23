#include <iostream>
using namespace std;

// bubble sort
void bubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Merge sort
void merging(int arr[], int low, int mid, int high)
{
    int Length1 = mid - low + 1;
    int Length2 = high - mid;

    int First[Length1], Second[Length2];

    for (int i = 0; i < Length1; i++)
    {
        First[i] = arr[low + i];
    }
    for (int j = 0; j < Length2; j++)
    {
        Second[j] = arr[mid + 1 + j];
    }
    int i = 0, j = 0, k = low;

    while (i < Length1 && j < Length2)
    {
        if (First[i] <= Second[j])
            arr[k++] = First[i++];
        else
            arr[k++] = Second[j++];
    }

    while (i < Length1)
        arr[k++] = First[i++];

    while (j < Length2)
        arr[k++] = Second[j++];
}

void mergeSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merging(arr, low, mid, high);
    }
}

// Quick Sort
int partitionLogic(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partitionLogic(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Main Function
int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "\nChoose Sorting Algorithm:\n";
    cout << "1. Bubble Sort\n";
    cout << "2. Merge Sort\n";
    cout << "3. Quick Sort\n";
    cout << "Enter choice: ";

    int choice;
    cin >> choice;

    if (choice == 1)
    {
        bubbleSort(arr, n);
    }
    else if (choice == 2)
    {
        mergeSort(arr, 0, n - 1);
    }
    else if (choice == 3)
    {
        quickSort(arr, 0, n - 1);
    }
    else
    {
        cout << "Invalid choice!";
    }

    cout << "\nSorted array:\n";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
