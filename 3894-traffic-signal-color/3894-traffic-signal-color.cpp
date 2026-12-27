class Solution {
public:
    string trafficSignal(int timer) {
        string color = "Invalid";
        if(timer == 0) {

            color = "Green";
        }
        if(timer == 30) {

            color = "Orange";
        }
        if(timer > 30 && timer <=90) {

            color = "Red";
        }
        return color;
    }
};