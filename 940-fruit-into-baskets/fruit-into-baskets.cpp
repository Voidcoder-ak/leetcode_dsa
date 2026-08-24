class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int>mp;
        int left = 0;
        int basket = 0;
        for(int right = 0; right < fruits.size(); right++){
            mp[fruits[right]]++;
            while(mp.size() > 2){
                int leftFruit = fruits[left];
                mp[leftFruit]--;

                if(mp[leftFruit] == 0){
                mp.erase(leftFruit);
                }
                left++;
            }
            basket = max(basket, right - left + 1);
        }
    return basket;
    }
};