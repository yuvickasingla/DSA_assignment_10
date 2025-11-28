// Name:Yuvicka
// Roll No:1024240016

#include <iostream>
using namespace std;

int main() {
    int A[100], B[100];
    int n1, n2;

    cout << "Enter size of first array: ";
    cin >> n1;
    cout << "Enter elements: ";
    for(int i = 0; i < n1; i++)
        cin >> A[i];

    cout << "Enter size of second array: ";
    cin >> n2;
    cout << "Enter elements: ";
    for(int i = 0; i < n2; i++)
        cin >> B[i];

    int freq[1001] = {0}; // hash table substitute

    for(int i = 0; i < n1; i++)
        freq[A[i]] = 1;

    cout << "\nCommon elements: ";
    for(int i = 0; i < n2; i++) {
        if(freq[B[i]] == 1) {
            cout << B[i] << " ";
            freq[B[i]] = 0; // avoid duplicates
        }
    }

    return 0;
}
