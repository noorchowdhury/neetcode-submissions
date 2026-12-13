class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>> m1;
        vector<vector<string>>vec;
        
       
        for(int i=0; i<strs.size(); i++)
        {
            vector<int> count(26, 0);
            
            for(char ch:strs[i])
            {
                count[ch-'a']++;
            }
            
            m1[count].push_back(strs[i]);
        }

        for(auto x: m1)
        {
            vec.push_back(x.second);
        }
        return vec;

        

    }
};
