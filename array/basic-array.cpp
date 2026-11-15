// TODO -> Compile & Run: g++ -std=c++17 basic-array.cpp -o main && ./main

#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  //   vector<int> array = {1, 2, 3, 4, 5};
  vector<int> array1(n);
  for (int i = 0; i < array1.size(); i++) {
    cin >> array1[i];
  }
  for (int x : array1) {
    cout << x << " ";
  }
  cout << "\n";
  cout << "\n";

  return 0;
}