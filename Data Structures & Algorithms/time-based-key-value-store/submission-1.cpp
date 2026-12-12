class TimeMap {
public:
    unordered_map<string,vector<pair<string,int>>> dict;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        dict[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) { 
        //vector<pair<string,int>> entry = dict[key];
        int l = 0;
        int r = dict[key].size()-1;
        string possible = "";
        while(l <=r ){
            int mid = (l + r) /2;
            if(dict[key][mid].second == timestamp)return dict[key][mid].first;
            if(dict[key][mid].second < timestamp){
                possible = dict[key][mid].first;
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return possible;
        
    }
};
