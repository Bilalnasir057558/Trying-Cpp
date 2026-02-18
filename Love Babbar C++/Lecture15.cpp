/*
	//BINARY SEARCH ADVANCED PROBLEMS
	//BOOK ALLOCATION PROBLEM
#include<iostream>
#include<vector>
using namespace std;
bool isValid(vector<int> &arr, int n, int m, int mid){
	int students = 1;
	int pages = 0;
	
	for(int i=0; i<n; i++){
		if(pages + arr[i] <= mid){
			pages += arr[i];
		}
		else{
			students++;
			if(students > m || arr[i] > mid){
				return false;
			}
			pages = arr[i];
		}
	}
	return true;
}
int allocateBooks(vector<int> &arr, int n, int m){
	int start = 0;
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += arr[i];
	}
	int end = sum;
	int mid = start + (end-start)/2;
	int ans = -1;
	
	while(start <= end){
		if(isValid(arr, n, m, mid)){
			ans = mid;
			end = mid - 1;
		}
		else{
			start = mid + 1;
		}
		mid = start + (end-start)/2;		
	}
	return ans;
}
int main()
{
	vector<int> arr = {2, 1, 3, 4};
	int n = 4, m = 2;
	
	cout<< allocateBooks(arr, n, m) << endl;
	return 0;
}

	//PAINTERS PARTITION PROBLEM
#include<iostream>
#include<vector>
using namespace std;
	bool isValid(vector<int>& arr, int n, int k, int maxAllowedboards){
    int painters = 1, boardsSum = 0;
    for(int i=0; i<n; i++){
        if(arr[i] + boardsSum <= maxAllowedboards){
            boardsSum += arr[i];
        }
        else{
            painters++;
            if(painters > k || arr[i] > maxAllowedboards){
                return false;
            }
            boardsSum = arr[i];
        }
    }
    return true;
}
    
int minTime(vector<int>& arr, int n, int k) {
    int s = 0;
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    int e = sum;
    int mid = s+(e-s)/2;
    int ans = -1;
        
    while(s <= e){
        if(isValid(arr, n, k, mid)){
            ans = mid;
            e = mid - 1; //left part
        }
        else{
            s = mid + 1; 
        }
        mid = s+(e-s)/2;
    }
    return ans;
}
int main()
{
	vector<int> arr = {10, 20, 30, 40};
	int n = 4, k = 2;
	
	cout<< minTime(arr, n, k) << endl;
	return 0;
}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool isPossible(vector<int> &stalls, int n, int k, int minAllowedDist){
	int cows = 1, LastPos = stalls[0];
	for(int i=0; i<n; i++){
		if(stalls[i] - LastPos >= minAllowedDist){
			cows++;
			LastPos = stalls[i];

			if(cows == k){
				return true;
			}
		}
	}
	return false;
}
int agressiveCows(vector<int> &stalls, int n, int k){
	sort(stalls.begin(), stalls.end());
	int start = 0, end = stalls[n-1] - stalls[0];
	int mid = start + (end - start) / 2;
	int ans = -1;

	while(start <= end){
		if(isPossible(stalls, n, k, mid)){
			ans = mid;
			start = mid + 1; //right part
		}
		else{
			end = mid - 1; //left part
		}
		mid = start + (end - start) / 2;
	}
	return ans;
}


int main()
{
	vector<int> arr = {1, 2, 8, 4, 9};
	int n = 5, k = 2;

	cout<< agressiveCows(arr, n, k) << endl;
	return 0;
}
*/