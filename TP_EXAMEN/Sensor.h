#ifndef SENSOR_H
#define SENSOR_H
#include <iostream>
#include <string>
using namespace std;
//question1
class Sensor {
protected:
    string sensorId;
    string model;
    string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool working;
public:
    Sensor();
    Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working);
    Sensor(const Sensor& other);
    virtual ~Sensor();
    string getSensorId() const;
    void setSensorId(string sensorId);
    string getModel() const;
    void setModel(string model);
    string getLocation() const;
    void setLocation(string location);
    int getInstallationYear() const;
    void setInstallationYear(int installationYear);
    double getSamplingRateHz() const;
    void setSamplingRateHz(double samplingRateHz);
    double getPowerDrawMw() const;
    void setPowerDrawMw(double powerDrawMw);
    bool isWorking() const;
    void setWorking(bool working);
    void calibrate() const;
    virtual string getType() const;
    virtual void printInfo() const;
};
#endif