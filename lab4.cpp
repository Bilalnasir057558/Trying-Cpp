
//1
#include<iostream>
using namespace std;
void swap(int *ptr1, int *ptr2) {
    int temp;
    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
}
int main() {
    int a = 5, b = 10;
    cout<< "Value of a and b before swapping : " << a << " " << b << endl;
    int *p1 = &a;
    int *p2 = &b;
    swap(p1, p2);
    cout<< "Value of a and b after swapping : " << a << " " << b << endl;
}

//2
#include<iostream>
using namespace std;
void reverseArray(int arr[], int n) {
    int *start = arr;
    int *end = arr + n - 1;
    while(start < end) {
        swap(*start, *end);
        start++;
        end--;
    }
}
int main() {
    int list[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(list) / sizeof(list[0]);
    cout<< "Array : " << endl;
    for(int i:list) {
        cout<< i << " ";
    }
    cout<< endl;
    reverseArray(list, size);
    cout<< "Reversed Array : " << endl;
    for(int i:list) {
        cout<< i << " ";
    }
    cout<< endl;
    return 0;
}

//3
#include<iostream>
using namespace std;
int* findMax(int arr[], int n) {
    int *max_ptr = arr;
    for(int *ptr = arr+1; ptr <= arr+n-1; ptr++) {
        if(*ptr > *max_ptr) {
            max_ptr = ptr;
        }
    }
    return max_ptr;
}
int main() {
    int list[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(list) / sizeof(list[0]);
    int *ans = findMax(list, size);
    cout<< "Maximum element : " << *ans << " at address : " << ans << endl;
    cout<< endl;
    return 0;
}

//4
#include<iostream>
#include<algorithm>
using namespace std;
int removeDuplicates(int arr[], int n) {
    sort(arr, arr+n); // sorting 
    int uniqueIdx = 0;
    for(int i=1; i<n; i++) {
        if(arr[uniqueIdx] != arr[i]) {
            arr[uniqueIdx+1] = arr[i]; //move unique elements forward
            uniqueIdx++;
        }   
    }
    return uniqueIdx+1;
}
int main() {
    int list[] = {4, 2, 2, 6, 5, 4, 1, 3, 6};
    int size = sizeof(list) / sizeof(list[0]);
    cout << "Array before removing duplicates: ";
    for (int i = 0; i < size; i++) {
        cout << list[i] << " ";
    }
    cout << endl;
    int newSize = removeDuplicates(list, size);
    cout << "Array after removing duplicates: ";
    for(int i=0; i<newSize; i++) {
        cout<< list[i] << " "; }
    cout<< endl;
    return 0;
}

//5
#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(const char *str) {
    const char* left = str;
    const char* right = str;

    // Move the right pointer to the end
    while(*(right+1) != '\0') right++;

    while(left < right) {
        if(*left != *right) return 0;
        left++;
        right--;
    }
    return 1;
}
int main() {
    char str[100];
    cout<< "Enter a string : ";
    cin>> str;

    if(isPalindrome(str)) cout<< "Palindrome!";
    else cout<< "Not a Palindrome!";
    return 0;
}

/*
*/
