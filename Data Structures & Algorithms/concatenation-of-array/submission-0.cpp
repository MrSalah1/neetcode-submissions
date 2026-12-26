class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size1=nums.size();
        int size2=2*(size1);
        vector<int>ans(size2);
        for(int i=0;i<size2;i++){
            ans[i]=nums[i%size1];
        }
        return ans;
    }
};