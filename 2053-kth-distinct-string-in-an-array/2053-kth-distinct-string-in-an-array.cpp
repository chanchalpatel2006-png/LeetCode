class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        map<string,int> mp;
        mp[arr[0]]=0;
        for(int i=1;i<n;i++){
            if(mp[arr[i]]!=0 || (arr[i]==arr[0])){
                mp[arr[i]]=-1;
            }else{
                mp[arr[i]]=i;
            }
        }
        vector<int> idx;
        for(auto it:mp){
            if(it.second==-1) continue;
            idx.push_back(it.second);
        }
        sort(idx.begin(),idx.end());
        if(idx.size()<k) return "";
        return arr[idx[k-1]];
        
    }
};