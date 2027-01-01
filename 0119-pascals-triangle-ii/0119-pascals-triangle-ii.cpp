class Solution {
public:
    vector<int> getRow(int n) {
        vector<int> ls;
        long long ans=1;
        ls.push_back(ans);
        for(int i=1;i<=n;i++)
        {
            ans=ans*(n-i+1);
            ans=ans/i;
            ls.push_back(ans);
        }
        return ls;
        
    }
};