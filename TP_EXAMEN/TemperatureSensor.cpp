#include "TemperatureSensor.h"
//question1.1
TemperatureSensor::TemperatureSensor()
    : Sensor(), measurementRange(0) {}
TemperatureSensor::TemperatureSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, int measurementRange)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, working), measurementRange(measurementRange) {}
TemperatureSensor::TemperatureSensor(const TemperatureSensor& other)
    : Sensor(other), measurementRange(other.measurementRange) {}
int TemperatureSensor::getMeasurementRange() const {
    return measurementRange;
}
void TemperatureSensor::setMeasurementRange(int measurementRange) {
    this->measurementRange = measurementRange;
}
string TemperatureSensor::getType() const {
    return "Temperature";
}
void TemperatureSensor::printInfo() const {
    cout << "Temperature sensor:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "Measurement range : " << measurementRange << " C" << endl;
    if (working) {
        cout << "This sensor is working" << endl;
    } else {
        cout << "This sensor is out of order" << endl;
    }
}