	//SELECTION SORT
#include<iostream>
using namespace std;
void SelectionSort(int arr[], int n){
	for(int i=0; i<n-1; i++){
		int minIdx = i;
		
		for(int j=i+1; j<n; j++){
			if(arr[j] < arr[minIdx])
			minIdx = j;
		}
		swap(arr[i], arr[minIdx]);
	}
}
void printArr(int arr[], int n){
	for(int i=0; i<n; i++){
		cout<< arr[i] << " ";
	}
}
	
int main()
{
	int list[5] = {6, 2, 8, 4, 10};
	SelectionSort(list, 5);
	printArr(list, 5);

}
