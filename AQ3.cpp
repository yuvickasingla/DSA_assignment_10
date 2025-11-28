// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
using namespace std;

int main() {
    int nums[100], freq[1001] = {0};
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
        freq[nums[i]]++;  // count using array hash
    }

    cout << "\nFrequency count:\n";
    for(int i = 0; i < n; i++) {
        if(freq[nums[i]] > 0) {
            cout << nums[i] << " → " << freq[nums[i]] << " times" << endl;
            freq[nums[i]] = 0; // prevent duplicate printing
        }
    }

    return 0;
}

