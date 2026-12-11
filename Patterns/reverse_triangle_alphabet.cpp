#include <iostream>
using namespace std;

int main() {
  int num = 4;
  char ch = 'A';

  for (int i = 0; i < num; i++) {
    for (int j = i + 1; j > 0; j--) {
      cout << char('A' + j - 1) << " ";
    }
    cout << endl;
  }
}
