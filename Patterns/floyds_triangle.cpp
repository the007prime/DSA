#include <iostream>
using namespace std;

int main() {
  cout << "What is your num ";
  int num;
  cin >> num;
  int number=1;

  for (int i = 0; i < num; i++) {
    for (int j = 0; j < i + 1; j++) {
      cout << number << " ";
      number++;
    }
    cout << endl;
  }
}