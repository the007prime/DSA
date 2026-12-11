#include <iostream>
using namespace std;

int main() {
  int num = 3;
  char ch = 'A';
  for (int i = 0; i <= num - 1; i++) {
    for (int j = 0; j <= num - 1; j++) {
      cout << ch << " ";
      ch++;
    }
    cout << endl;
  }
}
