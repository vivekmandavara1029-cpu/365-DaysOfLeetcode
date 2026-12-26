class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n1, n2, left, i, flag;
        n1 = p.size();
        n2 = s.size();

        vector<int> aux_p(26, 0);
        vector<int> aux_s(26, 0);
        vector<int> aux;
        for (i = 0; i < n1; i++) {
            aux_p[p[i] - 'a']++;
        }
        left = 0;
        while (n2 - n1 >= left) {
            flag = 1;
            for (i = left; i < left + n1; i++) {
                aux_s[s[i] - 'a']++;
            }

            for (i = 0; i < 26 && flag == 1; i++) {
                if (aux_p[i] != aux_s[i])
                    flag = 0;
            }
            if (flag == 1)
                aux.push_back(left);
            left++;
            for (i = 0; i < 26; i++) {
                aux_s[i] = 0;
            }
        }
        return aux;
    }
};
