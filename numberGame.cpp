class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>> p;

        for( int i=0;i<nums.size();i++)
        p.push(nums[i]);

        vector<int> ans;
        while(!p.empty()){
            int alice= p.top();
            p.pop();
            int bob=p.top();
            p.pop();
            ans.push_back(bob);
            ans.push_back(alice);
        }
        return ans;
    }
};
