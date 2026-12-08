#include "HumiditySensor.h"
//question1.2
HumiditySensor::HumiditySensor()
    : Sensor(), accuracy(0.0) {}
HumiditySensor::HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working, double accuracy)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, working), accuracy(accuracy) {}
HumiditySensor::HumiditySensor(const HumiditySensor& other)
    : Sensor(other), accuracy(other.accuracy) {}
double HumiditySensor::getAccuracy() const {
    return accuracy;
}
void HumiditySensor::setAccuracy(double accuracy) {
    this->accuracy = accuracy;
}
string HumiditySensor::getType() const {
    return "Humidity";
}
void HumiditySensor::printInfo() const {
    cout << "Humidity sensor:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "Accuracy : " << accuracy << " %" << endl;
    if (working) {
        cout << "This sensor is working" << endl;
    } else {
        cout << "This sensor is out of order" << endl;
    }
}