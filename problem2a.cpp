#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> parse_range(string range) {
	auto pos = range.find('-');
	ll start = stoll(range.substr(0, pos));
	ll end = stoll(range.substr(pos + 1));
	vector<ll> res = {start, end}; 
	return res;
}

bool invalid_id(ll num) {
	string s = to_string(num);
	if (s.length() % 2 == 1) return false;
	int i = 0, j = s.length() / 2;
	while (j < s.length()) {
		if (s[i] != s[j]) return false;
		i++;
		j++;
	}
	return true;
}

int main() {
	ifstream input("input2a.txt");
	if (!input.is_open()) return 1;
	string line = "";
	vector<vector<ll>> arr;
	while (getline(input, line)) {
		while (true) {
			auto pos = line.find(',');
			if (pos == string::npos) break;
			string range = line.substr(0, pos);
			line = line.substr(pos + 1);
			vector<ll> temp = parse_range(range);
			arr.push_back(temp);
		}
		vector<ll> temp = parse_range(line);
		arr.push_back(temp);
	}
	ll ans = 0;
	for (int i = 0; i < arr.size(); i++) {
		for (ll j = arr[i][0]; j <= arr[i][1]; j++) {
			if (invalid_id(j)) ans += j;
		}
	}
	cout << ans << endl;
}
