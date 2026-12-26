class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> current(100, false);   // ✔ size fixed
        vector<int> finalans;

        for (int i = 0; i < bulbs.size(); i++) {
            int index = bulbs[i] - 1;

            if (current[index] == false) {
                current[index] = true;
            } else {
                current[index] = false;
            }
        }

        for (int i = 0; i < 100; i++) {
            if (current[i] == true) {
                finalans.push_back(i + 1);
            }
        }

        return finalans;
    }
};