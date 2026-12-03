class Solution {
public:
    int numberOfSubstrings(string s) {
        int a = -1;
        int b = -1;
        int c = -1;
        int ans = 0;
        int i = 0;
        int n = s.length();
        while(i < n)
        {
            if(s[i] == 'a')
            a = i;
            if(s[i] == 'b')
            b = i;
            if(s[i] == 'c')
            c = i;

            if(a != -1 && b != -1 && c !=-1)
            {
                int idx = min(a , b);
                idx = min(idx , c);
                ans += (idx+1);
            }
            i++;
        }
        return ans;
    } 
};
