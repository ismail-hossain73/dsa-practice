// TODO -> Compile & Run: g++ -std=c++17 2D-array.cpp -o main && ./main

#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  cin >> n >> m;
  // vector<vector<int>> arr(3, vector<int>(4)); // 3 rows, 4 columns
  vector<vector<int>> array(n, vector<int>(m));

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin >> array[i][j];
    }
  }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cout << array[i][j] << " ";
    }
    cout << "\n";
  }
  //   cout << "\n";

  return 0;
}