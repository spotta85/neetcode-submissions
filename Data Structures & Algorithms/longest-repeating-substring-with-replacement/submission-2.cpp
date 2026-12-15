class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.size() < 2) {
            return s.size();
        }
        int lp = 0; 
        int rp = 0;

        int max = 0;
        vector<int> count (26);
        while (rp < s.size()) {
            count[s[rp] - 'A']++;
            int window_size = rp - lp + 1;
            int val = window_size - mostFreq(count);

            if (val <= k) { // if valid, 
                max = window_size > max ? window_size : max; // update amx
                rp++;// widen widndow 
                
            } else{
                // find valid window
                while (val > k) {
                    count[s[lp] - 'A'] -=1;
                    lp++;
                    window_size--;
                    val = window_size - mostFreq(count);
                     
                    // dont check max because this window is smaller fs.
                }
                // we already found valid window size by end of this so increment rp to check the next potentially valid winodw.
                rp++;
            }
        }
        return max;
    }

    /// Returns most frequent character
    int mostFreq(vector<int> count) {
        int max = count[0];
        for (int i = 1; i < count.size(); i++) {
            if (count[i] > max) {
                max = count[i];
            }
        }
        return max;
    }





    // Frame: Instead of thinking of this as a maximization problem let's think of it as trying all possiblilites in a clever way. 

    // Fact 1; Given a substring, the optimal way to make it all the same is to replace all with most frequent character. 
    // Fact 2: Not all substrings matter. Only the ones where we can make replacemetns < k matter. 
    // Fact 3: Iteratively building substrings allow us to make sure that we know when a substring doesn't matter anymore. 
};
