class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);

        for(char ch : s)
            hash[ch-'a']++;

        sort(hash.begin(), hash.end());

        int sum = 0;

        for(int i = 0; i < 26-k; i++)
            sum += hash[i];

        return sum;
    }
};