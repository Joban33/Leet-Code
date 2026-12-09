class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> v(26, 0);

        if (s.size() != t.size()) {
            return false;
        }

        for (int i = 0; i < s.size(); i++) {
            int val = s[i] - 'a';
            v[val]++;
        }

        for (int i = 0; i < t.size(); i++) {
            int val = t[i] - 'a';
            v[val]--;
        }

        for (int i = 0; i < 26; i++) {
            if (v[i] != 0) {
                return false;
            }
        }

        return true;
    }
};