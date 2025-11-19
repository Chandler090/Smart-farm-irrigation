// SMART FARM IRRIGATION.cpp :
#include <iostream>
using namespace std;

void control_irrigation(int* moisture, int sunlight,
    int hours_since_irrigation, int* water_limit) {
    if (*water_limit < 20) {
        cout << "Water limit too low, irrigation skipped." << endl;
        return;
    }

    if (*moisture < 25 && sunlight > 70 && hours_since_irrigation > 8) {
        *moisture = *moisture + (*moisture * 25 / 100);
        *water_limit = *water_limit - 20;
        cout << "Emergency irrigation activated." << endl;
    }
    else if (*moisture >= 25 && *moisture <= 40 && sunlight > 50) {
        *moisture = *moisture + (*moisture * 15 / 100);
        *water_limit = *water_limit - 10;
    }
    else if (*moisture >= 40 && *moisture <= 60) {
        *moisture = *moisture + (*moisture * 5 / 100);
        *water_limit = *water_limit - 5;
    }
    else if (*moisture > 60 && sunlight < 40) {
        *moisture = *moisture - (*moisture * 10 / 100);
    }

    if (*moisture > 80) {
        *moisture = 80;
        cout << "Warning: Over-watering prevented." << endl;
    }
}

int main() {
    int moisture, sunlight, hours, water_limit;

    cout << "Enter soil moisture (%): ";
    cin >> moisture;
    cout << "Enter sunlight intensity: ";
    cin >> sunlight;
    cout << "Enter hours since last irrigation: ";
    cin >> hours;
    cout << "Enter water usage limit: ";
    cin >> water_limit;

    cout << "\nBefore control:\n";
    cout << "Moisture: " << moisture << "%\n";
    cout << "Water limit: " << water_limit << endl;

    control_irrigation(&moisture, sunlight, hours, &water_limit);

    cout << "\nAfter control:\n";
    cout << "Moisture: " << moisture << "%\n";
    cout << "Water limit: " << water_limit << endl;

    return 0;
}
