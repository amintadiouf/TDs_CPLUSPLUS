#include "Sensor.h"
//question1
Sensor::Sensor()
    : sensorId(""), model(""), location(""), installationYear(0), samplingRateHz(0.0), powerDrawMw(0.0), working(true) {}
Sensor::Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool working)
    : sensorId(sensorId), model(model), location(location), installationYear(installationYear), samplingRateHz(samplingRateHz), powerDrawMw(powerDrawMw), working(working) {}
Sensor::Sensor(const Sensor& other)
    : sensorId(other.sensorId), model(other.model), location(other.location), installationYear(other.installationYear), samplingRateHz(other.samplingRateHz), powerDrawMw(other.powerDrawMw), working(other.working) {}
Sensor::~Sensor() {}
string Sensor::getSensorId() const {
    return sensorId;
}
void Sensor::setSensorId(string sensorId) {
    this->sensorId = sensorId;
}
string Sensor::getModel() const {
    return model;
}
void Sensor::setModel(string model) {
    this->model = model;
}
string Sensor::getLocation() const {
    return location;
}
void Sensor::setLocation(string location) {
    this->location = location;
}
int Sensor::getInstallationYear() const {
    return installationYear;
}
void Sensor::setInstallationYear(int installationYear) {
    this->installationYear = installationYear;
}
double Sensor::getSamplingRateHz() const {
    return samplingRateHz;
}
void Sensor::setSamplingRateHz(double samplingRateHz) {
    this->samplingRateHz = samplingRateHz;
}
double Sensor::getPowerDrawMw() const {
    return powerDrawMw;
}
void Sensor::setPowerDrawMw(double powerDrawMw) {
    this->powerDrawMw = powerDrawMw;
}
bool Sensor::isWorking() const {
    return working;
}
void Sensor::setWorking(bool working) {
    this->working = working;
}
void Sensor::calibrate() const {
    if (!working) {
        cout << "Sensor " << sensorId << " is out of order" << endl;
    } else {
        cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz" << endl;
    }
}
string Sensor::getType() const {
    return "Unknown";
}
void Sensor::printInfo() const {
    cout << "Sensor of unknown type:" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    if (working) {
        cout << "This sensor is working" << endl;
    } else {
        cout << "This sensor is out of order" << endl;
    }
}