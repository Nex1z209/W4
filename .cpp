#include <iostream>
using namespace std;
int main() {
	int count = 0;
	int sum = 0;
	int num;
	cout << "Enter the number: ";
	cin >> num;
	while (num != 0) {
		sum += num;
		count += 1;
		cout << "Enter the number: ";
		cin >> num;
	}
	cout << "Summ: " << sum << endl;
	return 0;
}
