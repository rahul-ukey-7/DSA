class Solution {
public:
    string largestOddNumber(string num) {
       int n = num.size();
       string ans = "";

       int lastindex = n-1;

       while(lastindex>=0)
       {
            if((num[lastindex]-'0') % 2 != 0)
            {
                ans = num.substr(0,lastindex+1);
                break;
            }
            lastindex--;
       }

        return ans;
    }
};