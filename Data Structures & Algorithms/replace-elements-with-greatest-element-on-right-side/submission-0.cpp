class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        
        int n=arr.size();
        vector<int> res(n);
        for(int i=0; i<arr.size() -1; i++)
        {
          res[i] = *max_element(arr.begin()+i+1,arr.end());
        }
        res[n-1] = -1;
        return res; 
    }
};