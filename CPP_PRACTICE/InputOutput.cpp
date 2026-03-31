#include <iostream>
#include"InputOutput.h"

using namespace std;

int inputOutput() {
	int a, b;

	cout << "a b input ";
	cin >> a >> b;

	int sum = a + b;

	cout << " a + b = " << sum << endl;

	return 0;
}