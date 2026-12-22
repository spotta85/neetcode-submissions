class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;
        for (int i = 0; i < speed.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }
        std::sort(cars.rbegin(), cars.rend());
        int fleets = 1;
        double prevTime = (double)(target - cars[0].first) / cars[0].second;

        for (int i = 1; i < cars.size(); i++) {
            double time = (double) (target - cars[i].first) / cars[i].second;
            if (time > prevTime) {
                fleets++;
                prevTime = time; // only update here bc if part of fleet no need to update
            }
        }
        return fleets;
    }
};
