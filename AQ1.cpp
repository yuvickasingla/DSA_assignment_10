// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

int main() {
    int nums[100], n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    bool visited[1000] = {false};  // hash table simulation

    for (int i = 0; i < n; i++) {
        if (visited[nums[i]]) {
            cout << "\nDuplicate exists: true";
            return 0;
        }
        visited[nums[i]] = true;
    }

    cout << "\nDuplicate exists: false";
    return 0;
}
