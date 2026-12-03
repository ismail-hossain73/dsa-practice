// TODO -> Compile & Run: g++ -std=c++17 arrat-insertion.cpp -o main && ./main

#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

void insertAtBegning(vector<int> &array, int value, int part) {
  if (part == 1) {
    array.insert(array.begin(), value);
  }
  if (part == 2) {
    for (int i = array.size() - 1; i >= 0; i--) {
      array[i + 1] = array[i];
    }
  }
}

void inserAtAnyIndex(vector<int> &array, int index, int value, int part) {

  if (part == 1) {
    if (array.size() < index) {
      cout << "Index is not is the range\n";
    }
    //*bulit in
    array.insert(array.begin() + index, value);
  }
  if (part == 2) {
    array.push_back(0);
    for (int i = array.size() - 1; i > index; i--) {
      array[i] = array[i - 1];
    }
    array[index] = value;
  }
}
void insertAtEnd(vector<int> &array, int value, int part) {
  if (part == 1) {
    array.push_back(value);
  }
  // if (part == 2) {
  //   array.insert(array.begin(), 0);
  //   for (int i = 0; i < array.size(); i++) {
  //     array[i] = array[i + 1];
  //   }
  //   array[array.size() - 1] = value;
  // }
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

  insertAtBegning(array, key, 1);
  insertAtBegning(array, key, 2);
  inserAtAnyIndex(array, index, key, 1);
  inserAtAnyIndex(array, index, key, 2);
  insertAtEnd(array, key, 1);
  insertAtEnd(array, key, 2);

  cout << "\nAfter insetion...\n";
  for (int x : array) {
    cout << x << " ";
  }

  return 0;
}