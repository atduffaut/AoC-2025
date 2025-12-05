#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

int main() {
	ifstream input("input5.txt");
	if (!input.is_open()) return 1;
	string line = "";
	bool range = true;
	ll ans = 0;
	vector<vector<ll>> ranges;
	while (getline(input, line)) {
		if (line == "") {
			range = false;
			continue;
		}
		if (range) {
			auto pos = line.find('-');
			ll first = stoll(line.substr(0, pos));
			ll second = stoll(line.substr(pos + 1));
			ranges.push_back({first, second});
		}
		else {
			ll num = stoll(line);
			bool found = false;
			for (ll i = 0; i < ranges.size(); i++) {
				if (num >= ranges[i][0] && num <= ranges[i][1]) found = true;
			}
			if (found) ans++;
		}
	}
	cout << ans << endl;
}
