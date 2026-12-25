class Solution {
public:
    vector<int> generaterows(int row)
    {
        long long res = 1;
        vector<int> ansrow;
        ansrow.emplace_back(res);

        for(int col=1;col<row;col++)
        {
            res = res * (row-col);
            res = res / col;
            ansrow.emplace_back(res);
        }

        return ansrow;
    }
    vector<vector<int>> generate(int numRows) 
    {
        vector<vector<int>> ans;

        for(int i=1;i<=numRows;i++)
        {
            vector<int> temp = generaterows(i);
            ans.emplace_back(temp);
        }

        return ans;
    }
};