#include <iostream>
using namespace std;
int factorial(int num) {
	if (num == 0) {   //base case
		return 1;
	}
	else {  //general case
		return num * factorial(num - 1);
	}
} 
int main() { 
	int x = 4;  
	factorial(x); 
	cout << factorial(x) << endl;  
	system("pause");
	return 0;
}
