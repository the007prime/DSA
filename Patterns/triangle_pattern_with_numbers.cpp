#include <iostream>
using namespace std;

int main() {
  int num;
  cout << "what is your number: ";
  cin >> num;

  for (int i = 0; i <= num; i++) {
    int number = 1;
    for (int j = 0; j <= i - 1; j++) {
      cout << i << " ";
      number++;
    }
    cout << endl;
  }
  return 0;
}
