class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=goal.size();
        int i;
        int c=1;

        if(s==goal)
        {
            return true;
        }

        while(c<n)
        {
            string b = s;
            reverse(b.begin(),b.begin()+c);
            reverse(b.begin()+c,b.end());
            reverse(b.begin(),b.end());

            if(b==goal)
            {
                return true;
            }

            c++;
        }

        return false;
        
    }
};