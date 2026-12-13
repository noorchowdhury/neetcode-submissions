class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0;
        vector<int> consecutive;
        for(int i=0; i<nums.size(); i++)
        {
            if(nums[i] && 1 == 1)
            {
                count++;
            }
            else 
            {
              consecutive.push_back(count);
              count = 0;
            }
        }
        consecutive.push_back(count);
        return *max_element(consecutive.begin(),consecutive.end());
    }
};