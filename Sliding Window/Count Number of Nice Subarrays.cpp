class Solution {
public:
    int find(vector<int>& nums, int k)
    {
        int odd =0;
        int oddidx = -1;
        int l = 0;
        int r = 0;
        int len=0;
        while(r < nums.size())
        {
            if(nums[r]%2 == 1)
            {
                oddidx = r;
                odd++; 
            }
            while(odd > k)
            {
                if(nums[l]%2 == 1)
                odd--;
                l++;
            }
            if(odd > 0)
            {
                len += ((r-l+1)-(r-oddidx));
            }
            r++;
        }
return len;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        
        int a = find(nums , k);
        int b = find(nums , k-1);
        return a-b;
    }
};
