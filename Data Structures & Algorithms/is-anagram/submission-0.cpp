class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> m;

        for (char x : s) m[x]++;

        for (char x : t) m[x]--;

        for (auto& p : m) if (p.second != 0) return false;
        
        return true;
    }
};
