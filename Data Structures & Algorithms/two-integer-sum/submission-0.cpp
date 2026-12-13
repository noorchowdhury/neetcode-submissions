class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
     
       int j=0;
       int n = nums.size();
       int sum=0;
       vector<int> ans(2);
       while(j!=n)
       {
          for(int i=j+1; i<n; i++)
             {
              sum = nums[j] + nums[i];
              if(sum == target) 
              {
                ans[0]=j;
                ans[1]=i;
                break;
              }
             } 
             j++;
       }

       return ans;
       
    }
};
