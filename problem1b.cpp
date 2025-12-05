#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int positive_modulo(int i, int n) {
    return (i % n + n) % n;
}

int main() {
	ifstream input("input1b.txt");
	if (!input.is_open()) return 1;
	string line = "";
	int a = 50, s = 0;
	while (getline(input, line)) {
		char d = line[0];
		int x = stoi(line.substr(1, line.size() - 1));
		if (d == 'R') {
			s += (x / 100);
			a += (x % 100);
			s += (a / 100);
			a %= 100;
		}
		else {
			s += (x / 100);
			if (a == 0) {
				a -= (x % 100);
				a = positive_modulo(a, 100);
				continue;
			}
			a -= (x % 100);
			if (a <= 0) s++;
			a = positive_modulo(a, 100);
		}
	}
	cout << s << endl;
}
