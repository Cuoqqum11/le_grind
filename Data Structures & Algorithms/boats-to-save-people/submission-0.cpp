class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int l = 0, r = people.size() - 1;
        int boat = 0;
        std::sort(people.begin(), people.end());

        while(l <= r) {
            boat++;                                   
            if (people[l] + people[r] <= limit) l++;  
            r--;  
        }
        return boat;
    }
};