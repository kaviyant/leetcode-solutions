// Palindrome [Medium]
// https://www.geeksforgeeks.org/problems/palindrome/


class Solution {
  public:
    bool check(string s, int l, int r) {
        if (l >= r) return true;

        if (s[l] != s[r]) return false;

        return check(s, l + 1, r - 1);
    }

    bool isPalindrome(int n) {
        n=abs(n);
        if (n < 0) return false;

        string s = to_string(n);
        int l = 0, r = s.size() - 1;

        return check(s, l, r);
    }
};
