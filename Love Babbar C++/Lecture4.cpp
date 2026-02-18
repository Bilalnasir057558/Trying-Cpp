#include <iostream>
using namespace std;
int main()
{
/*
//PATTERNS
//3:
	int n;
	cout<< "Enter number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= n){
			cout<< j <<" ";
			j += 1;
		}
		i += 1;
		cout<< endl;
	}

//4:
	int n;
	cout<< "Enter number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= n){
			cout<< n-j+1 << " ";
			j += 1;
		}
		i += 1;
		cout<< endl;
	}

//5:
 	int n;
 	cin>> n;
 	int i = 1;
 	int count = 1;
 	while(i <= n){
 		int j = 1;
 		while(j <= n){
 			cout<< count <<" ";
 			count += 1;
 			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//6:
	int n;
	cout<< "Enter the number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= i){
			cout<< "*";
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//7:
	int n;
	cout<< "Enter the number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= i){
			cout<< i;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}	

//8:
	int n;
	cin>> n;
	int i = 1;
	int count = 1;
	while(i <= n){
		int j = 1;
		while(j <= i){
			cout<< count << " ";
			count += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//9:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
//		int value = i;//It is another method.
		while(j <= i){
			cout<< i+j-1;
//			cout<< value << " ";
			j += 1;
//			value += 1;
		}
		cout<< endl;
		i += 1;
	}

//10:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
//		int val = row; //It is another method
		while(j <= i){
			cout<< i-j+1;
//			cout<< val << " ";
//			val -= 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}
*/
/*
//11:
	int n;
	cout<< "Enter the number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= n){
			char ch = 'A'+i-1;
			cout<< ch << " ";
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//12:
	int n;
	cout<< "Enter the number of rows : ";
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= n){
			char ch = 'A'+j-1;
			cout<< ch << " ";
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//13:
	int n;
	cout<< "Enter the number of rows : ";
	cin>> n;
	char val = 'A';
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= n){
			cout<< val << " ";
			val += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//14:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
//		char val = 'A'+i-1; // It is another method
		while(j <= n){
			char ch = 'A'+i+j-2;
			cout<< ch << " ";
//			cout<< val << " ";
//			val += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//15:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= i){
			char ch = 'A'+i-1;
			cout<< ch << " ";
			j += 1;
		}
		cout<< endl;
		i += 1;
	}
	
//16:
	int n;
	cin>> n;
	char ch = 'A';
	int i = 1;
	while(i <= n){
		int j = 1;
		while(j <= i){
			cout<< ch << " ";
			ch += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//17
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
//		char start = 'A'+i-1; //It is another method
		while(j <= i){
			char ch = 'A'+i+j-2;
			cout<< ch << " ";
//			cout<< start << " ";
//			start += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}
	
//18:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = 1;
		char start = 'A'+n-i;
		while(j <= i){
			cout<< start << " ";
			start += 1;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//19:
	int n;
	cin >> n;
	int i = 1;
	while(i <= n){
		//FOR PRINTING SPACES
		int space = n-i;
		while(space > 0){ //>0 is optional because it is default
			cout<< " ";
			space -= 1;
		}
		//FOR PRINTING STARS
		int j = 1;
		while(j <= i){
			cout<< "*";
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//20:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		int j = n-i+1;
		while(j > 0){
			cout<< "*";
			j -= 1;
		}
		cout<< endl;
		i += 1;
	}

//21:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//FOR PRINTING SPACES
		int space = i - 1;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//FOR PRINTING STARS
		int star = n - i + 1;
		while(star > 0){
			cout<< "*";
			star -= 1;
		}
		cout<< endl;
		i += 1;
	}

//22:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//SPACES
		int space = i - 1;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//NUMBERS
		int j = n - i + 1;
		while(j > 0){
			cout<< i;
			j -= 1;
		}
		cout<< endl;
		i += 1;
	}

//23:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//space
		int space = n - i;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//numbers
		int j = 1;
		while(j <= i){
			cout<< i;
			j += 1;
		}
		cout<< endl;
		i += 1;
	}

//24:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//spaces
		int space = i - 1;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//numbers
		int num = n - i + 1;
		int j = 1;
		while(num > 0){
			cout<< i + j - 1;
			j += 1;
			num -= 1;
		}
		cout<< endl;
		i += 1;
	}

//25:
	int n;
	cin>> n;
	int count = 1;
	int i = 1;
	while(i <= n){
		//spaces
		int space = n - i;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//numbers
		int j = 1;
		while(j <= i){
			cout<< count;
			j += 1;
			count += 1;
		}
		cout<< endl;
		i += 1;
	}
	
//26:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//spaces
		int space = n - i;
		while(space > 0){
			cout<< " ";
			space -= 1;
		}
		//middle pattern
		int j = 1;
		while(j <= i){
			cout<< j;
			j += 1;
		}
		//last pattern
		int k = i - 1;
		while(k > 0){
			cout<< k;
			k -= 1;
		}
		cout<< endl;
		i += 1;
	}
//27:
	int n;
	cin>> n;
	int i = 1;
	while(i <= n){
		//1st Triangle
		int j = n - i + 1;
		int val1 = 1;
		while(j > 0){
			cout<< val1 << " ";
			j -= 1;
			val1 += 1;
		}
		//2nd Triangle
		int k = i - 1;
		while(k > 0){
			cout<< "*" << " ";
			k -= 1;
		}
		//3rd Triangle
		int l = i - 1;
		while(l > 0){
			cout<< "*" << " ";
			l -= 1;
		}
		//4th Triangle
		int m = n - i + 1;
		while(m){
			cout<< m << " ";
			m -= 1;
		}
		cout<< endl;
		i += 1;	
	}
*/
}

