class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int> > pq;
    int maxSize;

    KthLargest(int k, vector<int>& nums) {
        maxSize = k;

        for(int num: nums) {
            if(pq.size() < k)
                pq.push(num);
            else if(pq.top() < num) {
                pq.pop();
                pq.push(num);
            }
        }
    }
    
    int add(int val) {
        if(pq.size() < maxSize){
            pq.push(val);
        } else if(pq.top() < val) {
            pq.pop();
            pq.push(val);
        }

        return pq.top();
    }
};
