class Solution {
public:
    int maxArea(vector<int>& heights) {
       int maxA=0;
       int i=0;
       int j=heights.size()-1;
       while(i<j)
       {
          int minA = min(heights[i],heights[j]);
          int area = (j-i)*minA;
          if(area>maxA)
          {
            maxA=area;
          }
          if(heights[i]>heights[j])
          {
            j--;
          }
          else 
          {
            i++;
          }

       } 
       return maxA;
    }
};
