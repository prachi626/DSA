class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int> arr(26, 1);

        for (int i = 0; i < sentence.length(); i++) {
            arr[sentence[i] - 'a'] = 0;
        }

        for (int i = 0; i < 26; i++) {
            if (arr[i] == 1) {
                return false;
            }
        }

        return true;
    


        
    }
};