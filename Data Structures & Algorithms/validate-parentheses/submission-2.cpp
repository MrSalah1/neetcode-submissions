bool isopen(char ch){
    if(ch=='('||ch=='{'||ch=='['){
        return true;
    }
    return false;
}
bool iscomp(char ch1,char ch2){
    bool first = (ch1=='('&&ch2==')');
    bool second= (ch1=='{'&&ch2=='}');
    bool third= (ch1=='['&&ch2==']');
    if(first || second || third){
        return true;
    }
    return false;
}
class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(isopen(s[i])){
                st.push(s[i]);
            }
            else{
                if(st.empty()){return false;}
                if(!iscomp(st.top(),s[i])){return false;}
                st.pop();
            }
        }
        return st.empty();
    }
};