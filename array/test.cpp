// TODO -> Compile & Run: g++ -std=c++17 test.cpp -o main && ./main

#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Ismail Hossain Fahim\n";
  vector<int> array = {1, 2, 3, 4, 5};
  array.push_back(67);
  for (int x : array) {
    cout << x << " ";
  }
  cout << "\n";

  return 0;
}