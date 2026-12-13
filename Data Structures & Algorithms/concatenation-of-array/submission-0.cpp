class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        
       
      int n = nums.size();
       int m = 2*n;
        vector<int>ans(m);
        for(int i=0; i<nums.size(); i++)
        {
            ans[i] = nums[i];
            ans[i+nums.size()] = nums[i];
        }
       
        return ans;
    }
};
  
