#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;
using ll = long long;

ll solve(vector<string> math) {
	ll ans = 0;
	vector<int> cur;
	for (int i = math[0].size() - 1; i >= 0; i--) {
		string temp = "";
		for (int j = 0; j < math.size() - 1; j++) {
			if (math[j][i] == '0') continue;
			temp += math[j][i];
		}
		if (temp == "") continue;
		cur.push_back(stoi(temp));
		if (math[math.size() - 1][i] == '*') {
			ll res = 1;
			for (int s = 0; s < cur.size(); s++) {
				res *= cur[s];
			}
			ans += res;
			cur.clear();
		}
		else if (math[math.size() - 1][i] == '+') {
			ll res = 0;
			for (int s = 0; s < cur.size(); s++) {
				res += cur[s];
			}
			ans += res;
			cur.clear();
		}
	}
	return ans;
}

int main() {
	ifstream input("input6.txt");
	string line = "";
	vector<string> math;
	ll ans = 0;
	unsigned long maxLength = 0;
	while (getline(input, line)) {
		string temp = "";
		for (int i = 0; i < line.length(); i++) {
			if (line[i] == ' ') {
				temp += "0";
				continue;
			}
			temp += line[i];
		}
		cout << temp << endl;
		maxLength = max(temp.length(), maxLength);
		math.push_back(temp);
	}
	for (int i = 0; i < math.size(); i++) {
		int diff = maxLength - math[i].length();
		for (int j = 0; j < diff; j++) {
			math[i] += "0";
		}
	}
	cout << solve(math) << endl;
}
