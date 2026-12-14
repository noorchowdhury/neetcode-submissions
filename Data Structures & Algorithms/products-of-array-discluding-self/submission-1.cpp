class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>res(n,1);
        vector<int>prefix(n,1);
        vector<int>postfix(n,1);
        prefix[0]=1;
        for(int i=1; i<nums.size(); i++)
        {
            prefix[i] = prefix[i-1] * nums[i-1];
        }
        postfix[nums.size()-1]=1;
        for(int i=nums.size()-2; i>=0; i--)
        {
            postfix[i] = postfix[i+1] * nums[i+1];
        }
        for(int i=0; i<nums.size(); i++)
        {
            
            res[i]= prefix[i] * postfix[i];
        }
        return res;
    }
};
