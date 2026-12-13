class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> m1;
        map<int,vector<int>,greater<int>>m2;
        vector<int>ans;
        for(int i=0; i<nums.size(); i++)
        {
            m1[nums[i]]++;
        }
        for(auto x:m1)
        {
            m2[x.second].push_back(x.first);
        }

         int c=0;
         for(auto x:m2)
         {
            for(auto y:x.second)
            {
              ans.push_back(y);
              c++;
              if(c==k) break;
            }
           
            if(c==k) break;
         }
        
        return ans;
    }
};
