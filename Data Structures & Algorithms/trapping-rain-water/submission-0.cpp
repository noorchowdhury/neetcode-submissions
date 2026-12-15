class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int water=0;
        vector<int>maxLeft(n,0);
        vector<int>maxRight(n,0);
        vector<int>minLR(n,0);
        maxLeft[0] = 0;
        maxRight[n-1]=0;
        for(int i=1; i<n; i++)
        {
            maxLeft[i] = max(maxLeft[i-1], height[i-1]);
        }
        
         for(int i=n-2; i>=0; i--)
        {
          maxRight[i] = max(maxRight[i+1],height[i+1]);
        }
        for(int i=0; i<n; i++)
        {
               minLR[i] = min(maxLeft[i],maxRight[i]);
        }
        for(int i=0; i<n; i++)
        {
           int temp = minLR[i] - height[i];
           if(temp > 0)
           {
            water+=temp;
           } 
        }
           return water;
    }
};
