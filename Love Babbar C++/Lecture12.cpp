	//BINARY SEARCH
#include<iostream>
using namespace std;
int binarySearch(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	
	// initial middle element
	//	int mid = (start + end) / 2; This formula leads to errors b/c when two large integers
			//are added, the value goes out of the range of integer. Below is the same formula 
			//which gives the same result, but it does subtraction so that the value becomes shorter.
	int mid = start + (end - start) / 2;
	
	while(start <= end){
		if(arr[mid] == key){
			return mid;
		}
		// Right part
		if(key > arr[mid]){
			start = mid + 1;
		}
		// Left part (key < arr[mid])
		else{
			end = mid - 1;
		}
		// Update the middle element
		mid = start + (end - start) / 2;
	}
	return -1;
}
int main()
{
	int even[6] = {2, 4, 6, 8, 12, 18};
	int odd[5] = {3, 8, 11, 14, 16};
	
	int evenIdx = binarySearch(even, 6, 12);
	cout<< "Index of 12 = " << evenIdx << endl;
	
	int oddIdx = binarySearch(odd, 5, 11);
	cout<< "Index of 11 = " << oddIdx << endl;
}
