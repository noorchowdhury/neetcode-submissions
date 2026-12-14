class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<pair<int,char>,int>row;
        map<pair<int,char>,int>col;
        map<pair<pair<int,int>,char>,int>square;

        for(int i=0; i<9; i++)
        {
            for(int j=0; j<9; j++)
            {
                char num= board[i][j];
                if(num == '.')
                {
                    continue;
                }
                else if(row.count({i,num}) || col.count({j,num}) || square.count({{i/3,j/3},num}))
                {
                    return false;
                }
                else
                {
                    row[{i,num}]=1;
                    col[{j,num}]=1;
                    square[{{i/3,j/3},num}]=1;
                }
                    
                
            }
        }
        return true;
    }
};
