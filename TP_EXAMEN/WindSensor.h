#ifndef WINDSENSOR_H
#define WINDSENSOR_H
#include "Sensor.h"
//question1.3
class WindSensor : public Sensor {
private:
    int bladeCount;
public:
    WindSensor();
    WindSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, int bladeCount);
    WindSensor(const WindSensor& other);
    int getBladeCount() const;
    void setBladeCount(int bladeCount);
    string getType() const override;
    void printInfo() const override;
};
#endif