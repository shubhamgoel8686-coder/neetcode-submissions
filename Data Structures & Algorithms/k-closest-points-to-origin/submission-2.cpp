class Solution {
public:
    int dist(vector<int> point) {
        return point[0] * point[0] + point[1] * point[1];
    }

    int quickSort(vector<vector<int>>& points, int left, int right) {
        int pivot = left;
        int distance_pivot = dist(points[pivot]);

        while(1) {
            while(dist(points[left]) < distance_pivot && left <= right) left++;
            while(dist(points[right]) > distance_pivot && right >= left ) right--;

            if(left >= right) break;
            swap(points[left], points[right]);

            left++;
            right--;
        }

        return right;
    } 

    void closest(vector<vector<int>>& points, int k) {
        int left = 0;
        int right = points.size() - 1;
        int target = k -1;

        while(left <= right) {
            int index = quickSort(points, left, right);

            if(index > target) {
                right = index;
            } else if(index < target) {
                left = index + 1;
            } else {
                return;
            }
        }
    }


    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int> > result;
        closest(points, k);

        for(int i=0; i<k; i++) {
            result.push_back(points[i]);
        }

        return result;
    }
};
