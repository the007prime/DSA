#include <iostream>
using namespace std;

int main() {
  int num;
  cout << "Enter you num here ";
  cin >> num;
  int number = 1;
  for (int i = 0; i <= num - 1; i++) {
    for (int j = 0; j <=num - 1; j++) {
      cout << number << " ";
      number++;
    }
    cout << endl;
  }
}