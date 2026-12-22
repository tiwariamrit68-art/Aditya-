class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for (char c : s) {
            freq[c - 'a']++;
        }

        vector<int> v;

        for (int f : freq) {
            if (f > 0) {
                v.push_back(f);
            }
        }

        sort(v.begin(), v.end());

        int deletions = 0;
        int extra = v.size() - k;

        for (int i = 0; i < extra; i++) {
            deletions += v[i];
        }

        return deletions;
    }
};