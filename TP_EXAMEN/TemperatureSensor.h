#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H
#include "Sensor.h"
//question1.1
class TemperatureSensor : public Sensor {
private:
    int measurementRange;
public:
    TemperatureSensor();
    TemperatureSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, int measurementRange);
    TemperatureSensor(const TemperatureSensor& other);
    int getMeasurementRange() const;
    void setMeasurementRange(int measurementRange);
    string getType() const override;
    void printInfo() const override;
};
#endif