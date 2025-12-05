#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;


void merge(vector<vector<ll>> &ranges) {
	sort(ranges.begin(), ranges.end(), 
              [](const std::vector<ll>& a, const std::vector<ll>& b) {
                  return a[0] < b[0];
              });
	ll index = 0;
	while (true) {
		if (index >= ranges.size() - 1) break;
		if (ranges[index][1] >= ranges[index + 1][0]) {
			ranges[index][1] = max(ranges[index+1][1], ranges[index][1]);
			ranges.erase(ranges.begin() + index + 1);
		}
		else index++;
	}
}
int main() {
	ifstream input("input5.txt");
	if (!input.is_open()) return 1;
	string line = "";
	ll ans = 0;
	vector<vector<ll>> ranges;
	while (getline(input, line)) {
		if (line == "") {
			break;
		}
		auto pos = line.find('-');
		ll first = stoll(line.substr(0, pos));
		ll second = stoll(line.substr(pos + 1));
		ranges.push_back({first, second});
	}
	merge(ranges);
	for (ll i = 0; i < ranges.size(); i++) {
		ans += (ranges[i][1] - ranges[i][0] + 1);
	}
	cout << ans << endl;
}
