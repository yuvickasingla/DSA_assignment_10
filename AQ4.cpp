// Name:Yuvicka
// Roll No:1024240016


#include <iostream>
using namespace std;

int main() {
    int arr[100], freq[1001] = {0};
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freq[arr[i]]++;   // store frequency like a hash map
    }

    cout << "\nFirst non-repeating element: ";
    for (int i = 0; i < n; i++) {
        if (freq[arr[i]] == 1) {
            cout << arr[i];
            return 0;
        }
    }

    cout << "None";
    return 0;
}

