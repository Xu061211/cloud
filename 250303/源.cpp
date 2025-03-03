#include <iostream>
#include <string>
#include <vector>

using namespace std;

char findDifference(const string& s1, const string& s2) {
    vector<int> charCount(256, 0);

    for (char c : s1) {
        charCount[c]++;
    }

    for (char c : s2) {
        charCount[c]--;
    }

    for (int i = 0; i < 256; i++) {
        if (charCount[i] != 0) {
            return static_cast<char>(i);
        }
    }

    return '\0';
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    char result = findDifference(s1, s2);
    cout << result << endl;

    return 0;
}