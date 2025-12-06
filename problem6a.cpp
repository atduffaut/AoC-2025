#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;
using ll = long long;

int main() {
	ifstream input("input6.txt");
	string line = "";
	vector<vector<int>> math(100000000);
	ll ans = 0;
	while (getline(input, line)) {
		int index = 0;
		string temp = "";
		for (int i = 0; i < line.length(); i++) {
			if (line[i] == ' ' && temp == "") continue;
			if (i == line.length() - 1 && temp != "*" && temp != "+") {
				temp += line[i];
				math[index].push_back(stoi(temp));
				temp = "";
				continue;
			}
			if (line[i] == ' ' && temp != "*" && temp != "+") {
				math[index].push_back(stoi(temp));
				index++;
				temp = "";
				continue;
			}
			temp += line[i];
			if (temp == "*") {
				ll res = 1;
				for (int j = 0; j < math[index].size(); j++) {
					res *= math[index][j];
				}
				ans += res;
				cout << res << endl;
				temp = "";
				index++;
			}
			else if (temp == "+") {
				ll res = 0;
				for (int j = 0; j < math[index].size(); j++) {
					res += math[index][j];
				}
				ans += res;
				cout << res << endl;
				temp = "";
				index++;
			}
		}
	}
	cout << ans << endl;
}
