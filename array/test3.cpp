// TODO -> Compile & Run: g++ -std=c++17 test3.cpp -o main && ./main

#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

#if defined(__clang__)
  std::cout << "Clang " << __clang_major__ << "." << __clang_minor__ << "\n";
#elif defined(__GNUC__)
  std::cout << "GCC " << __GNUC__ << "." << __GNUC_MINOR__ << "\n";
#elif defined(_MSC_VER)
  std::cout << "MSVC " << _MSC_VER << "\n";
#else
  std::cout << "Unknown compiler\n";
#endif

  return 0;
}

// #include <iostream>

// int main() { return 0; }