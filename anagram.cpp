#include<iostream>
#include<string>
using namespace std;

bool isAnagram(string str1, string str2) {
    if (str1.length() != str2.length()) {
        cout << "Not a valid anagram!!" << endl;
        return false;
    }

    int count[26] = {0}; // For lowercase a-z

    // Count frequency in str1
    for (int i = 0; i < str1.length(); i++) {
        int idx = str1[i] - 'a';
        count[idx]++;
    }

    // Subtract frequency using str2
    for (int i = 0; i < str2.length(); i++) {
        int idx = str2[i] - 'a';
        if (count[idx] == 0) {
            cout << "Not a valid anagram!!" << endl;
            return false;
        }
        count[idx]--;
    }

    cout << "Valid anagram!" << endl;
    return true;
}

int main() {
    string str1 = "anagram";
    string str2 = "nagaram";

    isAnagram(str1, str2);

    return 0;
}
