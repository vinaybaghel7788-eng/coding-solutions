class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int> m;

        for(int i=0;i<nums.size();i++)
        {
            m[nums[i]]++;
        }

        vector<pair<int,int>> temp;

        for(auto i:m)
        {
            temp.push_back({i.second,i.first});
        }

        sort(temp.begin(),temp.end(),greater<pair<int,int>>());

        vector<int> answer;

        for(int i=0;i<k;i++)
        {
            answer.push_back(temp[i].second);
        }

        return answer;
    }
};