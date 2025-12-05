#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int positive_modulo(int i, int n) {
    return (i % n + n) % n;
}

int main() {
	ifstream input("input1a.txt");
	if (!input.is_open()) return 1;
	string line = "";
	int a = 50;
	int s = 0;
	while (getline(input, line)) {
		char d = line[0];
		int x = stoi(line.substr(1, line.size() - 1));
		int spin = x % 100;
		if (d == 'R') a += spin;
		else a -= spin;
		a = positive_modulo(a, 100);
		if (a == 0) s++;
	}
	cout << s << endl;
}
