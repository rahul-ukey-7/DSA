class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;

        for(int c=0;c<=rowIndex;c++)
        {
            int N = rowIndex;
            int R = c;

            long long res = 1;

            for(int i=0;i<R;i++)
            {
                res *= N-i;
                res /= i+1;
            }

            ans.push_back(res);
        }

        return ans;
    }
};