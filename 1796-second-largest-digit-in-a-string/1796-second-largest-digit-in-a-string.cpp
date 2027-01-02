class Solution {
public:
    int secondHighest(string s) {
        int max1 = -1;
        int max2 = -1;
        
        for(auto c : s){
            if(isdigit(c)){
                int temp = c - '0';
                if(temp > max1){
                    max2 = max1;
                    max1 = temp;
                }else if(temp < max1 && temp > max2){
                    max2 = temp;
                }
            }
        }

        return max2;
    }
};