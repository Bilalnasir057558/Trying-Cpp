/*
	//BUBBLE SORT
#include<iostream>
using namespace std;
void bubbleSort(int arr[], int n){
	//Loop for round/pass form 1 to n-1
	for(int i=1; i<n; i++){
		
		bool swapped = false;
		for(int j=0; j<n-i; j++){
			//process elements till n-i th index
			if(arr[j] > arr[j+1]){
				swap(arr[j], arr[j+1]);
				//if elements swaps then update swapped to true
				swapped = true;
			} 
		}
		// if nothing swaps, then array is already sorted
		if(swapped == false){
			break;
		}
	}
}
void printArr(int arr[], int n){
	for(int i=0; i<n; i++){
		cout<< arr[i] << " ";
	}
}
int main()
{
	int list[6] = {10, 1, 7, 6, 14, 9};
	bubbleSort(list, 6);
	printArr(list, 6);
}

	//Same program with different outer and inner loop conditions 
	// i = 0 to <n-1
	// j = 0 to <n-i-1
#include<iostream>
using namespace std;
void bubbleSort(int arr[], int n){
	for(int i=0; i<n-1; i++){
		bool swapped = false;
		for(int j=0; j<n-i-1; j++){
			if(arr[j] > arr[j+1]){
				swap(arr[j], arr[j+1]);
				swapped = true;
			}
		}
		if(swapped == false) break;
	}
}
void printArr(int arr[], int n){
	for(int i=0; i<n; i++){
		cout<< arr[i] << " ";
	}
}
int main()
{
	int list[8] = {25, 3, 0, 24, 56, 12, 2, 99};
	int n = 8;
	bubbleSort(list, n);
	printArr(list, n);
}
*/
