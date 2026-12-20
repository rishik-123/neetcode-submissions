class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // vector<pair<int,double>>cars(position.size());
        // for(int i=0;i<position.size();i++){
        //     double time=double(target-position[i])/speed[i];
        //     cars[i]={position[i],time};
        // }
        // sort(cars.rbegin(),cars.rend());
        // stack<double>st;
        // for(int i=0;i<position.size();i++)
        // {
        //     double currentTime=cars[i].second;
        //     if(st.empty()||currentTime>st.top()){
        //         st.push(currentTime);
        //     }
        // }return st.size();
        vector<pair<int,double>>car(position.size());
        for(int i=0;i<position.size();i++){
            double time=double(target-position[i])/speed[i];
            car[i]={position[i],time};
        }
        sort(car.rbegin(),car.rend());
           stack<double>st;
        for(int i=0;i<position.size();i++){
            double currentCar=car[i].second;
            if(st.empty()||currentCar>st.top()){
                st.push(currentCar);
            }
        }return st.size();
    }
};
