class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
       int x=arr.size();
       vector<int>ans;
       for(int i=0;i<x;i++){
        int maxR = -1;
        for(int j=i+1;j<x;j++){
            maxR=max(arr[j],maxR);
        }
        ans.push_back(maxR);
       }
       return ans;
    }
};