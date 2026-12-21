class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)
            return 0;

        unordered_set<int> visited;
        queue<int> q;
        int steps = 0;
        visited.insert(amount);
        q.push(amount);

        while(!q.empty()) {
            steps++;
            int c = q.size();

            while(c--) {
                int front = q.front();
                q.pop();

                for(int i=0; i<coins.size(); i++) {
                    int res = front - coins[i];

                    if(res == 0)
                        return steps;

                    if(res < 0)
                        continue;

                    if(!visited.contains(res)) {
                        visited.insert(res);
                        q.push(res);
                    }
                }
            }
        }

        return -1;
    }
};
