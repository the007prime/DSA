#include <iostream>
using namespace std;

int main() {
  int number = 4;
  char ch = 'A';
  for (int i = 0; i <= number - 1; i++) {
    for (int j = 0; j < i + 1; j++) {
      cout << ch << " ";
      ch++;
    }
    cout << endl;
  }
}
