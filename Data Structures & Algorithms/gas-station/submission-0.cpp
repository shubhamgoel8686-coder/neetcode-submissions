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

        if(totalCost > totalGas || totalCost == 0) return -1;
        
        int startingPoint = 0;
        int index = 0;
        int currGas = 0;

        while(1) {
            int newIndex = (index + 1) % numOfStations;
            currGas+= gas[index];

            if(currGas < cost[index]) {
                startingPoint = newIndex;
                index = newIndex;
                currGas = 0;
                continue;
            }

            currGas -= cost[index];
            index = newIndex;

            if(newIndex == startingPoint) {
                return startingPoint;
            }
        }

        return -1;
    }
};
