class Solution {
public:
    string trafficSignal(int timer) {
        int time = timer;
        if(time == 0)return "Green";
        if(time == 30)return "Orange";
        if(time > 30 && time <= 90)return "Red";
        return "Invalid";
    }
};