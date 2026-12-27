class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        vector<unordered_map<char, int>> boxes(9);
        for(int i=0;i<m;i++){
            unordered_map<char,int>m1;
            unordered_map<char,int>m2;
            for(int j=0;j<n;j++){
                if (board[i][j] != '.') {
                    int boxIndx = (i/3)*3+(j/3);
                    boxes[boxIndx][board[i][j]]++;
                    if(boxes[boxIndx][board[i][j]]>1) return false;
                    m1[board[i][j]]++;
                    if (m1[board[i][j]] > 1) return false;
                }
                if (board[j][i] != '.') {
                    m2[board[j][i]]++;
                    if (m2[board[j][i]] > 1) return false;
                }
            }
        }
        return true;
    }
};
