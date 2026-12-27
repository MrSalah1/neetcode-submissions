class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int>ans;
        int maxR=-1;
        for(int i=arr.size()-1;i>=0;i--){
            ans.push_back(maxR);
            maxR=max(arr[i],maxR);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};