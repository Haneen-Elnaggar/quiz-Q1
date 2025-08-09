#include <iostream>
using namespace std;

bool isPrime(int);

int main()
{
    int num;

	cout << "please enter a number: ";
	cin >> num;

	bool result = isPrime(num);

	if (result) {
		cout << num << " is a prime number " << endl;
	}
	else {
		cout << num << " is not a prime number " << endl;
	}

	return 0;
}

bool isPrime(int num) {
	if (num <= 1) {
		return false;
	}
	for (int i = 2;i < num / 2;++i) {
		if (num % i == 0) {
			return false;
		}
	}
	return true;
}
