#include <iostream>
using namespace std;
int main() {
    int n = 5;
    int ah[n] = {2, 2, 1, 1, 0};
    for (int i =1;i<n;i++){
        int key = ah[i];
        int j = i - 1;
        while (j >= 0 && ah[j] > key) {
            ah[j + 1] = ah[j];
            j--;
        }
        ah[j + 1] = key;
    }
    for (int i = 0; i < n; i++) {
        cout << ah[i] << "";
    }
    return 0;
}
