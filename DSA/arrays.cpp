#include <iostream>
using namespace std;

void insertAtIndex(int arr[], int &size, int item, int k)
{
    for (int i = size; i > k; i--)
    {
        arr[i] = arr[i-1];
    }
    arr[k] = item;
    size++;
}

void deleteAtIndex(int arr[], int &size, int k) {
    for(int i = k; i < size - 1; i++) {
        arr[i] = arr[i+1];
    }
    size--;
}

int searchAtIndex(int arr[], int size, int item) {  



    for(int i = 0; i < size; i++) {
        if(arr[i] == item) {
            return i;
        }
    }
    return -1;
}

void printArr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout<< endl;
}
int main()
{

    // int arr[100];
    // int size, item, loc;

    // cout << "Enter size of array: ";
    // cin >> size;

    // cout<< "Enter " << size << " elements: " << endl;
    // for (int i = 0; i < size; i++)
    // {
    //     cin >> arr[i];
    // }

    // cout << "Enter element to insert: ";
    // cin >> item;

    // cout << "Enter index to insert: ";
    // cin >> loc;
    

    // insertAtIndex(arr, size, item, loc);
    // printArr(arr, size);
    // deleteAtIndex(arr, size, 2);
    // printArr(arr, size);

    int itemFound;
    int size = 5;
    int array[size] = {1, 2, 4, 6, 7};
    cout<< "Enter element to find: ";
    cin>> itemFound;
    int foundIdx = searchAtIndex(array, size, itemFound);
    
    if(foundIdx != -1) {
        cout<< itemFound << " found at index " << foundIdx << endl;
    } 
    else {
        cout<< "Element not found!";
    }
    
    return 0;
}