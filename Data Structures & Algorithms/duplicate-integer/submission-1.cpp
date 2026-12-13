class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.empty()) return false;
       sort(nums.begin(),nums.end());
       
        int flag=0;
        for(int i=0; i<nums.size()-1; i++)
        {
          if((nums[i] - nums[i+1]) == 0)
          {

            flag=1;
            break;
            
          }
          
        }
        if(flag==1) return true;
        else return false;
    }
};