#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H
#include "Sensor.h"
//question1.2
class HumiditySensor : public Sensor {
private:
    double accuracy;
public:
    HumiditySensor();
    HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, double accuracy);
    HumiditySensor(const HumiditySensor& other);
    double getAccuracy() const;
    void setAccuracy(double accuracy);
    string getType() const override;
    void printInfo() const override;
};
#endif