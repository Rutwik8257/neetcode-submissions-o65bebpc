
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        vector<int> freq(26, 0);

        for(char task : tasks) {
            freq[task - 'A']++;
        }

        priority_queue<int> maxHeap;

        for(int f : freq) {
            if(f > 0) {
                maxHeap.push(f);
            }
        }

        int ans = 0;

        while(!maxHeap.empty()) {

            vector<int> temp;
            int cycle = n + 1;

            while(cycle > 0 && !maxHeap.empty()) {

                int count = maxHeap.top();
                maxHeap.pop();

                count--;

                if(count > 0) {
                    temp.push_back(count);
                }

                ans++;
                cycle--;
            }

            for(int count : temp) {
                maxHeap.push(count);
            }

            if(!maxHeap.empty()) {
                ans += cycle;
            }
        }

        return ans;
    }
};
