class Solution {
public:
    string frequencySort(string s) {
       unordered_map<char,int>m;
       for(auto x:s){
        m[x]++;
       }
       priority_queue<pair<int,char>>pq;
       for(auto i:m){
         pq.push({i.second,i.first});
       }
       string ans="";
       while(!pq.empty()){
        pair<int,char>p=pq.top();
        pq.pop();
        int n=p.first;
        char ch=p.second;
        for(int i=1;i<=n;i++){
            ans.push_back(ch);
        }
       }
       return ans;
    }
};