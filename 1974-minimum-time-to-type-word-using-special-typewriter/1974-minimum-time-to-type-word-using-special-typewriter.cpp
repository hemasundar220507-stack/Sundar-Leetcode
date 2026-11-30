class Solution {
public:
    int minTimeToType(string word) {
        int minTime = 0;
        int n = word.size();
        minTime = min(word[0] - 'a', 26 - (word[0] - 'a'));
        minTime++;
        for (int i = 1; i < n; i++) {
            int min1 = abs(word[i] - word[i - 1]);
            int min2 = 26 - abs((word[i] - word[i - 1]));
            minTime += min(min1, min2);
            minTime++;
        }

        return minTime;
    }
};