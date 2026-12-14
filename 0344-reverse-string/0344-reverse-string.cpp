class Solution {
public:
    void reverseString(vector<char>& s) {
        int i =0;
        int j= s.size() - 1;
        while(i<j){
            char temp=s[i];
            s[i]=s[j];
            s[j]=temp;

            i+=1;
            j-=1;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna