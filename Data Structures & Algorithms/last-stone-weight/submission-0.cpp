class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for(int i=0; i<stones.size(); i++) {
            pq.push(stones[i]);
        }

        while(!pq.empty() && pq.size() > 1) {
            int val1 = pq.top();
            pq.pop();
            int val2 = pq.top();
            pq.pop();

            int diff = val1 - val2;

            if(diff != 0)
                pq.push(diff);
        }

        if(pq.size() == 1)
            return pq.top();
        
        return 0;
    }
};
