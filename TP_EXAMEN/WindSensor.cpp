#include "WindSensor.h"
//question1.3
WindSensor::WindSensor()
    : Sensor(), bladeCount(0) {}
WindSensor::WindSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, int bladeCount)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, working), bladeCount(bladeCount) {}
WindSensor::WindSensor(const WindSensor& other)
    : Sensor(other), bladeCount(other.bladeCount) {}
int WindSensor::getBladeCount() const {
    return bladeCount;
}
void WindSensor::setBladeCount(int bladeCount) {
    this->bladeCount = bladeCount;
}
string WindSensor::getType() const {
    return "Wind";
}
void WindSensor::printInfo() const {
    cout << "Wind sensor:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "Blade count : " << bladeCount << endl;
    if (working) {
        cout << "This sensor is working" << endl;
    } else {
        cout << "This sensor is out of order" << endl;
    }
}