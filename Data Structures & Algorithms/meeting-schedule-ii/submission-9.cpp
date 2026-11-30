/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if(intervals.empty())return 0;
        
        
        vector<pair<int,char>> events;
        
        for(const Interval& i : intervals){
            events.push_back({i.start,'s'});
            events.push_back({i.end,'e'});
        }

        sort(events.begin(),events.end(),[](const pair<int,char>& a, const pair<int,char>& b){
            if(a.first==b.first){return a.second < b.second;}
            return a.first < b.first ; 
        });


        int maxRooms = 0;
        int currRooms = 0;
         
        for (const pair<int,char>& p : events){
            if(p.second == 's'){currRooms++; maxRooms = max(maxRooms,currRooms);}
            else{currRooms--;}
        }

        return maxRooms;
    }
};
