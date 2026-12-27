class Solution {
public:
    bool isSubsequence(string s, string t) {
        string ans="";
        vector<bool>is_avail;
        for(int i=0;i<s.size();i++)is_avail.push_back(false);
        for(int i=0;i<s.size();i++){
            for(int j=0;j<t.size();j++){
                if(s[i]==t[j]) is_avail[i]=true; 
                else continue;
            }
        }
        bool flag=true;
        for(auto x:is_avail){
            if(!x) flag=false;
        }
        return flag;
    }
};