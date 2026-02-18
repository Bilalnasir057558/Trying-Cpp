	//BINARY SEARCH PROBLEMSET-1
//FIRST AND LAST POSITION OF AN ELEMENT IN A SORTED ARRAY
/*	
#include<iostream>
using namespace std;
	//Function for leftmost/first Occurrence
int firstOcc(int arr[], int size, int Key){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		if(arr[mid] == Key){
			ans = mid;
			end = mid - 1; // left part for leftmost occurrence
		}
		else if(Key > arr[mid]){ // right part
			start = mid + 1;
		}
		else if(Key < arr[mid]){ // left part
			end = mid - 1;
		}
		mid = start + (end - start) / 2; //updating middle element
	}
	return ans;
}
	//Function for rightmost/last Occurrence
int LastOcc(int arr[], int size, int Key){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		if(arr[mid] == Key){
			ans = mid;
			start = mid + 1; // right part for rightmost occurrence
		}
		else if(Key > arr[mid]){ // right part
			start = mid + 1;
		}
		else if(Key < arr[mid]){ // left part
			end = mid - 1;
		}
		mid = start + (end - start) / 2; //updating middle element
	}
	return ans;
}
int main()
{
	int list[8] = {0, 0, 1, 1, 2, 2, 2, 2};
//	cout<< "First Occurrence of 3 is at Index " << firstOcc(list, 8, 3) << endl;
//	cout<< "Last Occurrence of 3 is at Index " << LastOcc(list, 8, 3) << endl;

	pair<int , int> p; //displaying ans in pairs
	p.first = firstOcc(list, 8, 2);
	p.second = LastOcc(list, 8, 2);
	cout<< p.first << " " << p.second;
}

//PEAK INDEX IN A MOUNTAIN ARRAY
#include<iostream>
using namespace std;
int peakIndex(int arr[], int size){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;

	while(start < end){
		if(arr[mid] < arr[mid + 1]){
			start = mid + 1;
		}
		else{ //arr[mid] is equal or greater than arr[mid+1]
			end = mid;
		}
		mid = start + (end - start) / 2;
	}
	return start;
}
int main()
{
	int list[4] = {3, 4, 5, 1};
	cout<< "Index of Peak element = " << peakIndex(list, 4);
}

//H.W TOTAL OCCURRENCE OF AN ELEMENT IN A SORTED ARRAY
#include<iostream>
using namespace std;
int firstOcc(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		if(arr[mid] == key){
			ans = mid;
			end = mid - 1;
		}
		else if(key < arr[mid]){
			end = mid - 1;
		}
		else{
			start = mid + 1;
		}
		mid = start + (end - start) / 2;
	}
	return ans;
}
int lastOcc(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;
	int ans = -1;
	
	while(start <= end){
		if(arr[mid] == key){
			ans = mid;
			start = mid + 1;
		}
		else if(key < arr[mid]){
			end = mid - 1;
		}
		else{
			start = mid + 1;
		}
		mid = start + (end - start) / 2;
	}
	return ans;
}
int totalOcc(int arr[], int size, int key){
	int first = firstOcc(arr, size, key);
	int last = lastOcc(arr, size, key);
	int ans = 0;
	if(first == -1 && last == -1){
		return 0;
	}
	else{
		ans = last - first + 1;
		return ans;
	}
	
}
int main()
{
	int list[7] = {1, 3, 3, 3, 3, 4, 5};
	cout<< "Total Number of Occurrences = " << totalOcc(list, 7, 3);
}
*/
