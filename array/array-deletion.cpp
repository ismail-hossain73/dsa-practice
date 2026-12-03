// TODO -> Compile & Run: g++ -std=c++17 array-deletion.cpp -o main && ./main

#include <bits/stdc++.h>
#include <vector>
using namespace std;

void deleteAtBegning(vector<int> &array, int method) {
  int n = array.size();
  // bulit in method
  if (method == 1) {
    array.erase(array.begin());
  }
  if (method == 2) {
    for (int i = 1; i < n; i++) {
      array[i - 1] = array[i];
    }
    n--;
  }
}

void deleteAtGivenPosition(vector<int> &array, int pos, int method) {
  int n = array.size();
  if (method == 1) {
    array.erase(array.begin() + pos - 1);
  }
  if (method == 2) {
    for (int i = pos; i < n; i++) {
      array[i - 1] = array[i];
    }
    if (pos <= n)
      n--;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> array = {1, 2, 3, 4, 5};

  cout << "Array before deletion\n";
  for (int i = 0; i < array.size(); i++)
    cout << array[i] << " ";

  //   deleteAtBegning(array, 1);
  //   deleteAtBegning(array, 2);
  //   deleteAtBegning(vector<int> &array, int method)
  deleteAtGivenPosition(array, 3, 1);
  deleteAtGivenPosition(array, 3, 2);

  cout << "\nArray after deletion\n";
  for (int i = 0; i < array.size(); i++)
    cout << array[i] << " ";

  return 0;
}