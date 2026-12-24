class Solution {
public:
    int longestPalindrome(string s) {
        int i, odd = 0, count = 0, n;
        n = s.size();
        vector<int> aux(256, 0);
        for (i = 0; i < n; i++) {
            aux[s[i]]++;
        }

        for (i = 0; i < 256; i++) {
            if (aux[i] % 2 == 0)
                count = count + aux[i];
            else {
                count = count + aux[i];
                odd++;
            }
        }
        if (odd > 0)
            count = count - odd + 1;
        return count;
    }
};
