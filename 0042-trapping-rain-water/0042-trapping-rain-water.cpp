class Solution {
public:
    int trap(vector<int>& num) {
        int n = num.size();
        int s=0, e=n-1;
        int lm=0, rm=0, ans=0;
        while(s<e){
            lm = max(num[s], lm);
            rm = max(num[e], rm);
            if(lm<rm){
                ans+= (lm - num[s]);
                s++;
            } else {
                ans =ans + rm - num[e];
                e--;
            }
        }
        return ans;
    }
};