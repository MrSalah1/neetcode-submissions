class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> copy;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] >= 'A' && s[i] <= 'Z')
                s[i] += 32;

            if((s[i] >= 'a' && s[i] <= 'z') ||
               (s[i] >= '0' && s[i] <= '9'))
                copy.push_back(s[i]);
        }

        vector<char> rev = copy;
        reverse(rev.begin(), rev.end());

        for(int i = 0; i < copy.size(); i++) {
            if(copy[i] != rev[i])
                return false;
        }

        return true;
    }
};