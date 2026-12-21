#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string& s) {
    string snew = "";

    for (int i = 0; i < s.length(); i++) {
        if (isalnum(s[i])) {                      // kya alphanumeric hai???
            snew += tolower(s[i]);                // convert kr do lowercase mein aur add kr do new string mein
        }
    }

    string rev = snew;
    reverse(rev.begin(), rev.end());

    return rev == snew;
}


bool isPalindromeOptimal(string& s) {
    int l = 0, r = s.length()-1;

    while (l <= r) {
        if (!isalnum(s[l])) {
            l++;
            continue;
        }
        if (!isalnum(s[r])) {
            r--;
            continue;
        }
        if (tolower(s[l]) != tolower(s[r])) return false;

        l++; r--;
    }

    return true;
}

int main() {
    string s = "A man, a plan, a canal: Panama";

    // if (isPalindrome(s)) {
    //     cout << "True" << endl;
    // }
    // else {
    //     cout << "False" << endl;
    // }

    if (isPalindromeOptimal(s)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }
}