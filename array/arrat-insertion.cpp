// TODO -> Compile & Run: g++ -std=c++17 arrat-insertion.cpp -o main && ./main

#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

void insertAtBegning(vector<int> &array, int value) {
  array.insert(array.begin(), value);
}

void inserAtAnyIndex(vector<int> &array, int index, int value) {
  if (array.size() < index) {
    cout << "Index is not is the range\n";
  }
  array.insert(array.begin() + index, key);
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> array = {10, 20, 30, 40, 50};

  int key = 67, index = 3;

  cout << "Before insertion.\n";
  for (int i = 0; i < array.size(); i++) {
    cout << array[i] << " ";
  }

  //* At begning
  //   array.insert(array.begin(), key);

  //* At any position

  //*

  cout << "\nAfter insetion...\n";
  for (int x : array) {
    cout << x << " ";
  }

  return 0;
}