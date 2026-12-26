class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>arr(101,0);
        for(int j:bulbs){
            arr[j]++;
        }
        set<int>s;
        vector<int>k;
        for(int i=0;i<bulbs.size();i++){
            if(arr[bulbs[i]]%2==1)
                s.insert(bulbs[i]);
        }
        for(auto it=s.begin();it!=s.end();it++){
            k.push_back(*it);
        }
        return k;
    }
};