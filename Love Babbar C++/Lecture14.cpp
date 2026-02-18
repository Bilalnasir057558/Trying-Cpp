/*
//BINARY SEARCH PROBLEMSET-2
	//Find Pivot in an Array
#include<iostream>
using namespace std;
int pivotIndex(int arr[], int size){
	int s = 0;
	int e = size - 1;
	int mid = s + (e - s) / 2;
	
	while(s < e){
		if(arr[mid] >= arr[0]){ // arr[mid] is in 1st line 
			s = mid + 1; //we need to search in 2nd line / right part
		}
		else{ // arr[mid] < arr[0] , arr[mid] is in 2nd line
			e = mid;
		}
		mid = s + (e - s) / 2;
	}
	return s;
}
int main()
{
	int list[5] = {3, 8, 10, 17, 1};
	cout<< "Pivot Index = " << pivotIndex(list, 5);
}

	//Search in a Sorted Rotated Array (1st Approach)
#include<iostream>
using namespace std;
int getPivot(int arr[], int size){
	int s = 0;
	int e = size - 1;
	int mid = s + (e - s) / 2;
	
	while(s < e){
		if(arr[mid] >= arr[0]){
			s = mid + 1;
		}
		else{
			e = mid;
		}
		mid = s + (e - s) / 2;
	}
	return s;
}
int BinarySearch(int arr[], int s, int e, int key){
	int start = s;
	int end = e;
	int mid = start + (end - s) / 2;
	
	while(start <= end){
		if(arr[mid] == key){
			return mid;
		}
		else if(key > arr[mid]){
			start = mid + 1;
		}
		else{
			end = mid - 1;
		}
		mid = start + (end - start) / 2;
	}
	return -1;
}
int main()
{
	int list[5] = {8, 9, 2, 3, 4};
	int n = 5;
	int target = 9;
	int pivot = getPivot(list, n);
	
	//Binary Search on 2nd line/right part
	if(target >= list[pivot] && target <= list[n - 1]){
		cout<< "Found at Index = " << BinarySearch(list, pivot, n-1, target);
	}
	//Binary Search on 1st line/right part
	else{
		cout<< "Found at Index = " << BinarySearch(list, 0, pivot-1, target);
	}
}

	//2nd Approach
#include<iostream>
using namespace std;
int BinarySearch(int arr[], int size, int key){
	int start = 0;
	int end = size - 1;
	int mid = start + (end - start) / 2;
	
	while(start <= end){
		if(arr[mid] == key){
			return mid;
		} 
		else if(key > arr[mid] && key > arr[0]){ //left part
			end = mid - 1;
		}
		else{ //key < arr[0] then right part
			start = mid + 1;
			
		}
		mid = start + (end - start) / 2;
	}
	return -1;
}
int main()
{
	int list[7] = {4, 5, 6, 7, 0, 1, 2};
	int n = 7;
	int target = 0;
	
	int ans = BinarySearch(list, n, target);
	if(ans == -1) cout<< "Element is absent!";
	else cout<< "Element found at index = " << ans << endl;
		
}
	//Square Root using Binary Search
#include<iostream>
using namespace std;
long long int BinarySearch(int n){
	int s = 0;
	int e = n;
	long long int mid = s + (e - s) / 2;
	long long int ans = -1;
	
	while(s <= e){
		long long int square = mid * mid;
		if(square == n) return mid;
		
		//Left part
		else if(square > n){
			e = mid - 1;
		}
		
		//Right part when square < mid
		else{
			ans = mid;
			s = mid + 1;
		}
		mid = s + (e - s) / 2;
	}
	return ans;
}
int main()
{
	int n;
	cin>> n;
	cout<< "Square Root = " << BinarySearch(n) << endl;
}

	//Square Root with decimal part
#include<iostream>
using namespace std;
long long int SqrtInt(int n){
	int s = 0;
	int e = n;
	long long int mid = s + (e-s) / 2;
	long long int ans = -1;
	
	while(s <= e){
		long long int square = mid * mid;
		if(square == n) return mid;
		else if(square > n) e = mid - 1;
		else{
			ans = mid;
			s = mid + 1;
		}
		mid = s + (e-s) / 2;
	}
	return ans;
}
double morePrecision(int n, int tempSol, int precision){
	double factor = 1;
	double ans = tempSol;
	
	for(int i=0; i<precision; i++){
		factor = factor / 10;
		
		for(double j=tempSol; j*j < n; j = j+factor){
			ans = j;
		}
	}
	return ans;
}
int main()
{
	int n;
	cout<< " Enter the number : ";
	cin>> n;
	int tempSol = SqrtInt(n);
	cout<< " Answer = " << morePrecision(n, tempSol, 3) << endl;
	return 0;
}
*/
