// TODO -> Compile & Run: g++ -std=c++17 array-traversal.cpp -o main && ./main

#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // int n;
  //   cin >> n;

  //   vector<int> array = {1, 2, 3, 4, 5};
  cout << "Basic array traversal ->";
  vector<int> array = {1, 2, 3, 4, 5};
  for (int i = 0; i < array.size(); i++) {
    cout << array[i] << " ";
  }

  cout << endl;

  cout << "array reverse traversal ->";
  for (int i = array.size() - 1; i >= 0; i--) {
    cout << array[i] << " ";
  }

  cout << endl;

  cout << "array using while loop ->";
  int i = 0;
  while (i < array.size()) {
    cout << array[i] << " ";
    i++;
  }

  cout << endl;

  cout << "searching with an array ->";
  int tar = 67;
  bool flag = false;
  for (int i = 0; i < array.size(); i++) {
    if (array[i] == tar) {
      flag = true;
      break;
    }
  }
  if (flag) {
    cout << "Found !";
  } else {
    cout << "Not Found !";
  }

  cout << "\n";

  return 0;
}
