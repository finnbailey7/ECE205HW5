#include <iostream>
using namespace std;


class BicycleSpeedometer {
    private:
        double distance;
        double time;
    public:
    void setDistance(double d, double t) {
        distance = d;
        time = t;
    }
    double getSpeed() {
        return 60*distance / time;
    }
};


int main() {
    BicycleSpeedometer speed1;
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);
    double distance;
    double timeMin;
    cout << "Enter distance and time: ";
    cout << "Distance (mi): ";
    cin >> distance;
    cout << "Time (min): ";
    cin >> timeMin;
    speed1.setDistance(distance, timeMin);
    cout << "Speed: " << speed1.getSpeed() << " mph" << endl;
    return 0;
}