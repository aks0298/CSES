#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<int> freq(26, 0);

    for (char c : s)
        freq[c - 'A']++;

    int odd = 0;
    char oddChar;

    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2) {
            odd++;
            oddChar = char(i + 'A');
        }
    }

    if (odd > 1) {
        cout << "NO SOLUTION";
        return 0;
    }

    string left = "";

    // Build left half
    for (int i = 0; i < 26; i++) {
        left += string(freq[i] / 2, char(i + 'A'));
    }

    // Build right half
    string right = left;
    reverse(right.begin(), right.end());

    // Print answer
    cout << left;

    if (odd)
        cout << oddChar;

    cout << right;

    return 0;
}