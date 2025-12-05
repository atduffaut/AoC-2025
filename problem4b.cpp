#include <iostream>
#include <string>
#include <fstream>
#include <vector>

using namespace std;
using ll = long long;

bool evaluate(vector<string> grid, int i, int j) {
	if (grid[i][j] == '.') return false;
	int s = 0;
	vector<vector<int>> dirs = {{1, 0}, {1, 1}, {1, -1}, {-1, 0}, {-1, -1}, {-1, 1}, {0, 1}, {0, -1}};
	for (auto dir : dirs) {
		if (i + dir[0] < 0 || i + dir[0] > grid.size() || j + dir[1] < 0 || j + dir[1] > grid[i].size()) continue;
		if (grid[i + dir[0]][j + dir[1]] == '@') s++;
	}
	if (s >= 4) return false;
	return true;
}

int main() {
	ifstream input("input4.txt");
	if (!input.is_open()) return 1;
	string line = "";
	vector<string> grid;
	while (getline(input, line)) {
		grid.push_back(line);
	}
	ll total = 0;
	ll ans = -1;
	while (ans != 0) {
		ans = 0;
		vector<vector<int>> pos;
		for (int i = 0; i < grid.size(); i++) {
			for (int j = 0; j < grid[i].size(); j++) {
				if (evaluate(grid, i, j)) {
					ans++;
					pos.push_back({i, j});
				}
			}
		}
		total += ans;
		for (int i = 0; i < pos.size(); i++) {
			grid[pos[i][0]][pos[i][1]] = '.';
		}
	}
	cout << total << endl;
}
