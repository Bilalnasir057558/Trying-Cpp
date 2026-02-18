// #include<iostream>
// using namespace std;

// int main() {

//     int size;
//     cout<< "Enter size of an array: ";
//     cin>> size;

//     int arr[size];
//     cout<< "Enter elements: " << endl;
//     for(int i = 0; i < size; i++) {
//         cin>> arr[i];
//     }

//     for(int i = 0; i < size; i++) {
//         cout<< "Element at index " << i << " = " << arr[i] << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int calculateSum(int arr[], int size)
// {
//     int sum = 0;
//     for (int i = 0; i < size; i++)
//     {
//         sum += arr[i];
//     }
//     return sum;
// }
// int calculateAvg(int sum, int size)
// {
//     return sum / size;
// }

// int main()
// {
//     int size;
//     cout << "Enter size of an array: ";
//     cin >> size;

//     int arr[size];
//     cout << "Enter elements: " << endl;
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }

//     int sum = calculateSum(arr, size);
//     cout<< "Sum = " << sum << endl;
//     cout<< "Average = " << calculateAvg(sum, size) << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std; 
// int findMax(int arr[], int size) {
//     int max = arr[0];
//     for(int i = 1; i < size; i++) {
//         if(arr[i] > max) max = arr[i];
//     }
//     return max;
// }
// int findMin(int arr[], int size) {
//     int min = arr[0];
//     for(int i = 1; i < size; i++) {
//         if(arr[i] < min) min = arr[i];
//     }
//     return min;
// }

// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     cout<< "Maximum Value  = " << findMax(arr, 5) << endl;
//     cout<< "Minimum Value = " << findMin(arr, 5) << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std; 
// void reverseArr(int arr[], int size) {
//     int start = 0;
//     int end = size - 1;

//     while(start <= end) {
//         int temp;
//         temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;

//         start++;
//         end--;
//     }
// }
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     reverseArr(arr, 5);
//     for(int i = 0; i < 5; i++) {
//         cout<< arr[i] << " ";
//     }
//     cout<< endl;
//     return 0;
// }

// #include <iostream>
// using namespace std; 
// int findSecondLargest(int arr[], int size) {
//     int largest = arr[0], secondLargest = arr[0];
//     for(int i = 1; i < size; i++) {
//         if(arr[i] > largest) {
//             secondLargest = largest;
//             largest = arr[i];
//         }
//         else if (arr[i] < largest && arr[i] > secondLargest)
//         {
//             secondLargest = arr[i];
//         }
//     }
//     return secondLargest;
// }
// int main() {
//     int arr[5] = {1, 0, 3, 9, 6};
//     cout<< "Second Largest Element = " << findSecondLargest(arr, 5) << endl;
//     return 0;
// }

#include <iostream>
#include <map>
using namespace std; 
void calculateFreq(int arr[], int size) {
    map<int, int> freq;

    for(int i = 0; i < size; i++) {
        freq[arr[i]]++;
    }

    for(auto i : freq) {
        cout<< "Element " << i.first << " occurs " << i.second << " times" << endl;
    }
}

int main() {
    int arr[6] = {2, 4, 2, 5, 1, 4};
    calculateFreq(arr, 6);
    return 0;
}