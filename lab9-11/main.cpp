#include <iostream>
#include <vector>
using namespace std;

int main() {

    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");
    
    vector<int> arr = { 1, 2, 5, 6, 7, 10 };

    if (arr.empty()) {
        cout << "Длина последовательности: 0" << endl;
        return 0;
    }

    int n = arr.size();
    int maxLength = 1;   
    int currentLength = 1; 

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1] + 1) {
            currentLength++;
        }
        else {
            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
            currentLength = 1;
        }
    }

    if (currentLength > maxLength) {
        maxLength = currentLength;
    }

    cout << "Длина последовательности: " << maxLength << endl;

    return 0;
}