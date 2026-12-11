#include <iostream>
using namespace std;

int main() {
  int num = 4;
  for (int i = 0; i <=num-1; i++) {
    for (int j = i+1; j >0; j--) {
      cout << j << " ";
    }
    cout << endl;
  }

  return 0;
}