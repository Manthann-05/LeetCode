class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n1 = g.size(), n2 = s.size();
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int ans = 0;
        int j = 0;
        for(int i = 0; i < n2; i++){
            if(j >= n1) break;
            if(s[i]>=g[j]){
                ans++;
                j++;
            }
        }
        return ans;
    }
};