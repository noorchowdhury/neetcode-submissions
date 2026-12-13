class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for(int i=0; i<strs.size(); i++)
        {
            s=s+to_string(strs[i].length()) + "#" + strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
         vector<string>decoded;
         string str;
         
         int i=0;
        while(i<s.length())
         {
            int j=i;
            while(s[j]!='#')
            {
                j++;
                
            }
            int length = stoi(s.substr(i, j - i));
            str=s.substr(j+1, length);
            decoded.push_back(str);
            i=j+1+length;
         }
         return decoded;
    }
};
