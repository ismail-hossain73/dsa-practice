// TODO -> Compile & Run: g++ -std=c++17 array-binary-search.cpp -o main &&
// ./main

#include <bits/stdc++.h>
#include <vector>
using namespace std;

// int binary_search()
int binarySearch(vector<int> &array, int key) {
  int low = 0;                 // left
  int high = array.size() - 1; // right

  while (low <= high) {
    int mid = (low + (high - low) / 2);

    if (array[mid] == key)
      return mid;

    if (array[mid] < key)
      low = mid + 1;
    else
      high = mid - 1;
  }

  return -1; //? didnt find
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> arr = {2, 3, 4, 10, 40};
  int x = 10;
  int result = binarySearch(arr, x);

  if (result == -1)
    cout << "Element is not present in array";
  else
    cout << "Element is present at index " << result;

  return 0;
}