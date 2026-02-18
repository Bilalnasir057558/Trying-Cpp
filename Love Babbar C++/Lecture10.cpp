/*
	// SWAP ALTERNATIVE
#include<iostream>
using namespace std;
void swapAlternative(int arr[], int size){
	for(int i = 0; i < size; i += 2){
		if(i + 1 < size){
			swap(arr[i], arr[i + 1]);
		}
	}
}
void printArr(int arr[], int n){
	for(int i = 0; i < n; i++){
		cout<< arr[i] << " ";
	}
	cout<< endl;
}
int main()
{
	int even[6] = {4, 22, 3, 11, 2, 0};
	int odd[5] = {-3, 54, 2, -1, 67};
	
	swapAlternative(even, 6);
	printArr(even, 6);
	
	swapAlternative(odd, 5);
	printArr(odd, 5);
}

	//FIND UNIQUE ELEMENT IN AN ARRAY
#include<iostream>
using namespace std;
int unique(int arr[], int size){
	int ans = 0;
	for(int i = 0; i < size; i++){
		ans ^= arr[i];
	}
	return ans;
}
int main()
{
	int oddArr[7] = {2, 3, 1, 6, 3, 6, 2};
	int unique_element = unique(oddArr, 7);
	cout<< unique_element;
	cout<< endl;
	int oddArra[5] = {2, 1, -1 , 1, 2};
	int unique_elemen = unique(oddArra, 5);
	cout<< unique_elemen;
}

#include<iostream>
using namespace std;
int uniqueOccurrence(int arr[], int size){
	
}
int main()
{
	int arr = {-3, 0, 1, -3, 1, 1, 1, -3, 10, 0};
}

	//FIND DUPLICATE 
#include<iostream>
using namespace std;
int findDuplicate(int arr[], int N){
	int ans = 0;
	for(int i = 0; i < N; i++){
		ans ^= arr[i];
	}
	for(int i = 1; i < N; i++){
		ans ^= i;
	}
	return ans;
}
int main()
{
	int list[5] = {4, 2, 1, 3, 1};
	int answer = findDuplicate(list, 5);
	cout<< "Duplicate value : " << answer;
	
	cout<< endl;
	
	int list_1[7] = {6, 3, 1, 5, 4, 3, 2};
	int answer_2 = findDuplicate(list_1, 7);
	cout<< "Duplicate value : " << answer_2;
}

	//FIND INTERSECTION
#include<iostream>
using namespace std;
void findIntersection(int arr1[], int n, int arr2[], int m){
	for(int i = 0; i < n; i++){
		int element = arr1[i];
		
		for(int j = 0; j < m; j++){
			if(element < arr2[j]){ //we don't have to check if ele. < arr2[j] b/c 
			//arr2 is in ascending order(increasing) therefore, other elements will not match. 
				break;
			}
			if(element == arr2[j]){
				cout<< element << " " ;
				arr2[j] = INT_MIN; //if matches, update the value so that it will not match again
				break; //exit the loop if an element matches
			}
		}
	}
	cout<< endl;
}
int main()
{
	int A[6] = {1, 2, 2, 2, 3, 4};
	int B[4] = {2, 2, 3, 3};
	findIntersection(A, 6, B, 4);
	
	int C[3] = {1, 2, 3};
	int D[2] = {3, 4};
	findIntersection(C, 3, D, 2);
}

	//FIND INTERSECTION USING 2 POINTER APPROACH
#include<iostream>
using namespace std;
void findIntersection(int arr1[], int n, int arr2[], int m){
	int i = 0;
	int j = 0;
	while(i < n && j < m){
		if(arr1[i] < arr2[j]){
			i++;
		}
		else if(arr1[i] == arr2[j]){
			cout<< arr1[i] << " ";
			i++;
			j++;
		}
		else{
			j++;
		}
	}
	cout<< endl;	
}
int main()
{
	int A[6] = {1, 2, 2, 2, 3, 4};
	int B[4] = {2, 2, 3, 3};
	findIntersection(A, 6, B, 4);
	
	int C[3] = {1, 2, 3};
	int D[2] = {3, 4};
	findIntersection(C, 3, D, 2);
}

	//PAIR SUM
#include<iostream>
using namespace std;
void pairSum(int arr[], int size, int S){
	for(int i = 0; i < size; i++){
		for(int j = i + 1; j < size; j++){
			if(arr[i] + arr[j] == S){
				cout<< arr[i] << " " << arr[j] << endl;
			}
		}
	}
}
int main()
{
	int list[5] = {1, 2, 3, 4, 5};
	int sum = 5;
	pairSum(list, 5, sum);
	
	int list1[5] = {2, -3, 3, 3, -2};
	int s = 0;
	pairSum(list1, 5, s);
	
}

	//TRIPLETS WITH GIVEN SUM
#include<iostream>
using namespace std;
void tripletsSum(int arr[], int size, int K){
	for(int i = 0; i < size; i++){
		for(int j = i + 1; j < size; j++){
			for(int k = j + 1; k < size; k++){
				if(arr[i] + arr[j] + arr[k] == K){
					cout<< arr[i] << " " << arr[j] << " " << arr[k] << endl;
				}
			}
		}
	}
}
int main()
{
	int list[5] = {1, 2, 3, 4, 5};
	int sum = 12;
	tripletsSum(list, 5, sum);
}

	//OPTIMIZED CODE OF TRIPLET WITH GIVEN SUM USING TWO-POINTER APPROACH
#include<iostream>
#include<algorithm>  // For sorting
using namespace std;
void tripletSum(int arr[], int size, int K){
	// Step 1: Sort the array
	sort(arr, arr + size);
	
	// Step 2: Fix one element and use two pointers
	for(int i = 0; i < size - 2; i++){
		int left = i + 1;  // Second pointer
		int right = size - 1; // Third pointer
		
		while(left < right){
			int current_sum = arr[i] + arr[left] + arr[right];
			
			if(current_sum == K){
				cout<< arr[i] << " " << arr[left] << " " << arr[right] << endl;
				left++;
				right--;
			}
			else if(current_sum < K){
				left++; // Increase the sum
			}
			else{
				right--; // Decrease the sum
			}
		}
	}
}
int main()
{
	int list[5] = {1, 2, 3, 4, 5};
	int sum = 12;
	tripletSum(list, 5, sum);
}

	//SORT 0, 1
#include<iostream>
using namespace std;
void sortZeroOne(int arr[], int size){
	int left = 0;
	int right = size - 1;
	while(left < right){
		while(arr[left] == 0){
			left++;
		}
		while(arr[right] == 1){
			right--;
		}
		//agar yahan puhanch gay to iska maltab he arr[left]==1 && arr[right]==0.
		if(left < right){
			swap(arr[left], arr[right]);
			left++;
			right--;
		}
	}
}
void printArr(int arr[], int size){
	for(int i = 0; i < size; i++){
		cout<< arr[i] << " ";
	}
	cout<< endl;
}
int main()
{
	int list[7] = {0, 1, 1, 0, 1, 0, 1};
	sortZeroOne(list, 7);
	printArr(list, 7);
	
	int list1[8] = {1, 1, 0, 0, 0, 0, 1, 0};
	sortZeroOne(list1, 8);
	printArr(list1, 8);
}

	//SORT 0, 1 AND 2 USING DUTCH NATIONAL FLAG ALGORITHM
#include<iostream>
using namespace std;
void sortZeroOneTwo(int arr[], int size){
	int low = 0, mid = 0;
	int high = size - 1;
	while(mid <= high){
		if(arr[mid] == 0 && mid <= high){
			swap(arr[mid], arr[low]);
			mid++;
			low++;
		}
		else if(arr[mid] == 2 && mid <= high){
			swap(arr[mid], arr[high]);
			high--;
		}
		else{
			mid++;
		}
	}
}
void printArr(int arr[], int size){
	for(int i = 0; i < size; i++){
		cout<< arr[i] << " ";
	}
	cout<< endl;
}
int main()
{
	int list[6] = {1, 2, 0, 1, 2, 0};
	sortZeroOneTwo(list, 6);
	printArr(list, 6);
}
*/
