class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<vector<int>> visible;
        vector<vector<int>> interval;
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int u = max(0, i - lights[i]);
                int v = min(n - 1, i + lights[i]);
                interval.push_back({u, v});
            }
        }
        if (interval.size()==0) return (n+2)/3;
        sort(interval.begin(),interval.end());
        int l=interval[0][0],r=interval[0][1];
        
        for(int i=0;i<interval.size();i++){
            if(interval[i][0]>r){
                visible.push_back({l,r});
                l=interval[i][0];
            }
            r=max(r,interval[i][1]);
        }
        visible.push_back({l,r});

        l=visible[0][0];
        r=visible[0][1];
        int i=0,j=0;
        int c=0;
        while(i<n && j<visible.size()){
            l=visible[j][0];
            r=visible[j][1];
            if(i<l){
                c++;
                i+=3;
            }else if(i<=r){
                i=r+1;
                j++;
            }
        }
        if(i<n){
            c+=((n-i)+2)/3;
        }
        return c;
    }
};