#include <iostream>
#include <fstream>
#include <string>

using namespace std;
using ll = long long;

ll solve(string line, int batteries) {
 	string ans = "";
	for (int i = 0; i < batteries; i++) {
		int max = 0;
		int pos = 0;
		for (int j = 0; j < line.length() - (batteries - i - 1); j++) {
			if ((line[j] - '0') > max) {
				pos = j;
				max = line[j]-'0';
			}
		}
		ans += to_string(max);
		line = line.substr(pos + 1);
	}
	return stoll(ans);
}

int main() {
	ifstream input("input3a.txt");
	if (!input.is_open()) return 1;
	string line = "";
	ll ans = 0;
	while (getline(input, line)) {
		ans += solve(line, 12);
	}
	cout << ans << endl;
}
