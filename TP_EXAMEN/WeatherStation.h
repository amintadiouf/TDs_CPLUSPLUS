#ifndef WEATHERSTATION_H
#define WEATHERSTATION_H
#include <iostream>
#include <string>
#include <vector>
#include "Sensor.h"
#include "KNNDouble.h"
using namespace std;
//question2
class WeatherStation {
private:
    string name;
    static int MAX_SENSORS;
    vector<Sensor*> sensors;
    int findSensorIndexById(const string& sensorId) const;
public:
    WeatherStation();
    WeatherStation(string name);
    WeatherStation(const WeatherStation& other);
    ~WeatherStation();
    string getName() const;
    void setName(string name);
    void listSensors() const;
    void addSensor(Sensor* sensor);
    Sensor* searchSensorById(const string& sensorId) const;
    void removeSensorById(const string& sensorId);
    double averagePowerDrawByType(const string& type) const;
    //question4
    string predictSensorTypeWithKNN(Sensor* target, int k);
};
#endif