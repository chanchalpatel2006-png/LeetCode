class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        int c=0;
        vector<int>hash(26,0);
        for(int i=0;i<n;i++){
            if(hash[s[i]-'a']==0){
                c++;
            }
            hash[s[i]-'a']++;
        }
        sort(hash.begin(),hash.end());
        int sum=0;
        if(c>k){
            for(int i=0;i<26;i++){
                if(hash[i]>0){
                    sum+=hash[i];
                    c--;
                }
                if(c==k){
                    break;
                }
            }
            return sum;

        }
        return 0;   
    }
};