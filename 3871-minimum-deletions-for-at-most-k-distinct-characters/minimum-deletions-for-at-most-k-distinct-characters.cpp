class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> freq;

        for(char ch : s){
            freq[ch]++;
        }
        if(freq.size()<=k){
            return 0;
        }

        vector<int> v;

        for(auto it : freq){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());

        int ans =  0;

        for(int  i=0;i<v.size()-k;i++){
            ans+=v[i];
        }
        return ans;
        
    }
};