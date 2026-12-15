class Solution {
public:
    string minWindow(string s, string t) {
        
        int n = s.length();
        int l = 0;
        int r = 0;
        
        int len = INT_MAX;
        int stIN = -1;
        int cnt = 0;
        int k = 0;

        unordered_map<char , int> mpp;
        for(int i = 0 ;i < t.length() ; i++)
        {
            mpp[t[i]]++;
            k ++;
        }
        while(r < n)
        {
            if(mpp.find(s[r]) == mpp.end())
            {
                mpp[s[r]]=-1;
            }
            mpp[s[r]]--;
            if(mpp[s[r]]>=0)
            cnt++;
            while(cnt == k)
            {
                if(r-l+1 < len){
               len = r-l+1;
               stIN = l;
                }
               mpp[s[l]]++;
               if(mpp[s[l]]>0)
               cnt--;
               l++;
            }
            r++;
        }
        if(stIN == -1)
        return "";
        return s.substr(stIN , len);
    }
};
