class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>s1,s2;
        for (auto x:s) {
            s1.push_back(x);
        }
        for (auto y:t) {
            s2.push_back(y);
        }
        sort(s1.begin(),s1.end());
        sort(s2.begin(),s2.end());
        return s1==s2;
    }
};
