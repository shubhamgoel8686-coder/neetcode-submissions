class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas = 0;
        int totalCost = 0;
        int numOfStations = gas.size();

        for(int i=0; i<numOfStations; i++) {
            totalGas += gas[i];
            totalCost += cost[i];
        }

        if(totalCost > totalGas ) return -1;
        
        int startingPoint = 0;
        int currGas = 0;

        for(int i=0; i<numOfStations; i++) {
            if(currGas < 0) {
                currGas = 0;
                startingPoint = i;
            }

            currGas += gas[i];
            currGas -= cost[i];
        }

        return startingPoint;
    }
};
