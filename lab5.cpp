/*
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    vector<int> a={10,20,30};
    a.insert(a.begin()+1,200);
    cout<< "array capacity is " << a.capacity() << endl;
    a.insert(a.begin()+2,200);
    a.pop_back();
cout<<"array size is " << a.size() << endl;
cout<< "array capacity is " << a.capacity() << endl;
for(int i=0;i<a.size();i++)
{
 cout<< a[i] << endl;
}
 return 0;
}

    //Diagonals Sum using 2d array
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main() {
    int matrix[3][3] = {{10, 20, 30}, 
                        {40, 50, 60},
                        {70, 80, 90}};
    int right_diag = 0;
    int left_diag = 0;
    for(int i=0; i<3; i++) {
        for(int j=0; j<3; j++) {
            if(i == j) right_diag += matrix[i][j];
            if(i + j == 2) left_diag += matrix[i][j];
        }
    }
    cout<< "Sum of right diagonal elements = " << right_diag << endl;
    cout<< "Sum of left diagonal elements = " << left_diag << endl;
    return 0;
}

//2d vector
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main() {
    vector<char> vowel = {'a', 'e', 'i'};
    vector<vector<int>> vec2d = {{10, 56, 78}, 
                                 {2, 89, 71}, 
                                 {90, 45, 67}};
    vec2d.push_back(vector<int>(3, 1));
    for(int i=0; i<vec2d.size(); i++) {
        for(int j=0; j<vec2d[i].size(); j++) {
            cout<< vec2d[i][j] << " ";
        } cout<< endl;
    }

    while(!vec2d.empty()) vec2d.pop_back();
    for(int i=0; i<vec2d.size(); i++) {
        for(int j=0; j<vec2d[i].size(); j++) {
            cout<< vec2d[i][j] << " ";
        } cout<< endl;
    }
    return 0;
}
*/
    //sum of elements of matrix
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main() {
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int sum = 0;
    for(int i=0; i<matrix.size(); i++) {
        for(int j=0; j<matrix[i].size(); j++) {
            sum += matrix[i][j];
        }
    }
    cout<< "Sum of elements of matrix : " << sum << endl;
    return 0;
}

    //transpose of a given matrix
#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    vector<vector<int>> matrix = {{1, 2, 3}, 
                                  {4, 5, 6}, 
                                  {7, 8, 9}};
    for(int i=0; i<matrix.size(); i++) {
        for(int j=i+1; j<matrix[i].size(); j++) {
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    cout<< "Transpose of the given matrix : " << endl;
    for(int i=0; i<matrix.size(); i++) {
        for(int j=0; j<matrix[i].size(); j++) {
            cout<< matrix[i][j] << " ";
        } cout<< endl;
    }
    return 0;
}

//Check if a matrix is symmetric or not.
#include<iostream>
#include<vector>
using namespace std;
bool isSymmetric(vector<vector<int>>& matrix) {
    int n = matrix.size();
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            if(matrix[i][j] != matrix[j][i]) return false;
        }
    }
    return true;
}
int main() {
    vector<vector<int>> matrix = {{1, 2, 3},
                                  {2, 5, 6},
                                  {3, 6, 9}};
    if(isSymmetric(matrix)) cout<< "The matrix is symmetric\n";
    else cout<< "The matrix is not symmetric\n";
    return 0;
}

// Multiply two matrices and print their result
#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> MultiplyMatrices(vector<vector<int>>& A, vector<vector<int>>& B) {
    int row1 = A.size();
    int col1 = A[0].size();
    int col2 = B[0].size();
    vector<vector<int>> result(row1, vector<int>(col2, 0));

    for(int i=0; i<row1; i++) {
        for(int j=0; j<col2; j++) {
            for(int k=0; k<col1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return result;
}
int main() {
    vector<vector<int>> matrix1 = {{1, 2, 3},
                                   {4, 5, 6}};
    
    vector<vector<int>> matrix2 = {{7, 8},
                                   {9, 10},
                                   {11, 12}};
    
    if(matrix1[0].size() != matrix2.size()) {
        cout<< "Matrix Multiplication not possible!" << endl;
        return 1;
    }
    vector<vector<int>> result = MultiplyMatrices(matrix1, matrix2);
    cout<< "Resultant Matrix : \n";
    for(int i=0; i<result.size(); i++) {
        for(int j=0; j<result[i].size(); j++) {
            cout<< result[i][j] << " ";
        } cout<< endl;
    }
    return 0;
}

// Maximum element in each row
#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;
int main() {
    vector<vector<int>> matrix = {{1, 2, 3}, 
                                  {4, 5, 6},
                                  {7, 8, 9}};
    vector<int> result;
    for(auto i : matrix) {
        int max_elem = INT_MIN;
        for(int j : i) {
            if(j > max_elem) max_elem = j;
        }
        result.push_back(max_elem);
    }
    for(auto i:result) { 
            cout<< i << " ";
    }    
    return 0;
}

//Reverse the elements of a given vector
#include<iostream>
#include<vector>
using namespace std;
void ReverseArr(vector<int>& vec) {
    int n = vec.size();
    int s = 0;
    int e = n-1;

    while(s < e) {
        swap(vec[s], vec[e]);
        s++;
        e--;
    }
}
int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    ReverseArr(v);
    for(int i:v) {
        cout<< i << " ";
    }
    return 0;
}