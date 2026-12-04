#include <iostream>

using namespace std;

int main() {
	char data[100]; cin >> data;
	
	bool flag = false;
	cout << "\n";
	for (char c: data) {
		if (c == '\0') break;
		if (c == '1') { if (flag) cout << '0'; }
		else {
			flag = true;
			cout << '1';
		}
	}

	return 0;
}