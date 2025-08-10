#include<iostream>
using namespace std;
int main() {
	int result[2][2];
	int arr1[2][2];
	int arr2[2][2];
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			cout << "enter element array 1 [" << i << "]" << "[" << j << "]:";
			cin >> arr1[i][j];
		}
	}
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			cout << "enter element array 2 [" << i << "]" << "[" << j << "]:";
			cin >> arr2[i][j];
			
		}
	}
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < 2; k++) {
				result[i][j] += arr1[i][k] * arr2[k][j];
			}
			cout << "result is " << result[i][j];
		}

	}
}
