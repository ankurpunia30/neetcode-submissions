class Solution {
    int expandAndCount(const string& s, int left, int right) {
        int count = 0;
        int n = s.size();
        while (left >= 0 && right < n && s[left] == s[right]) {
            count++;
            left--;
            right++;
        }
        return count;
    }

public:
    int countSubstrings(string s) {
        int total = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            // Odd-length palindromes centered on s[i]
            total += expandAndCount(s, i, i);
            // Even-length palindromes centered between s[i] and s[i + 1]
            total += expandAndCount(s, i, i + 1);
        }

        return total;
    }
};