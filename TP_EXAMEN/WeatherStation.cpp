#include "WeatherStation.h"
//question2
int WeatherStation::MAX_SENSORS = 20;
WeatherStation::WeatherStation()
    : name("") {}
WeatherStation::WeatherStation(string name)
    : name(name) {}
WeatherStation::WeatherStation(const WeatherStation& other)
    : name(other.name), sensors(other.sensors) {}
WeatherStation::~WeatherStation() {}
string WeatherStation::getName() const {
    return name;
}
void WeatherStation::setName(string name) {
    this->name = name;
}
int WeatherStation::findSensorIndexById(const string& sensorId) const {
    int left = 0;
    int right = (int)sensors.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        string midId = sensors[mid]->getSensorId();
        if (midId == sensorId) {
            return mid;
        } else if (midId < sensorId) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}
void WeatherStation::listSensors() const {
    cout << "Weather Station : " << name << endl;
    if (sensors.empty()) {
        cout << "No sensors installed" << endl;
        return;
    }
    for (int i = 0; i < (int)sensors.size(); i++) {
        sensors[i]->printInfo();
    }
}
void WeatherStation::addSensor(Sensor* sensor) {
    if (sensor == nullptr) {
        return;
    }
    if ((int)sensors.size() >= MAX_SENSORS) {
        cout << "Station is full, cannot add sensor " << sensor->getSensorId() << endl;
        return;
    }
    if (findSensorIndexById(sensor->getSensorId()) != -1) {
        cout << "Sensor " << sensor->getSensorId() << " already exists" << endl;
        return;
    }
    int pos = 0;
    while (pos < (int)sensors.size() && sensors[pos]->getSensorId() < sensor->getSensorId()) {
        pos++;
    }
    sensors.insert(sensors.begin() + pos, sensor);
}
Sensor* WeatherStation::searchSensorById(const string& sensorId) const {
    int index = findSensorIndexById(sensorId);
    if (index == -1) {
        return nullptr;
    }
    return sensors[index];
}
void WeatherStation::removeSensorById(const string& sensorId) {
    int index = findSensorIndexById(sensorId);
    if (index == -1) {
        cout << "Sensor " << sensorId << " not found" << endl;
        return;
    }
    sensors.erase(sensors.begin() + index);
}
double WeatherStation::averagePowerDrawByType(const string& type) const {
    double totalPower = 0.0;
    int count = 0;
    for (int i = 0; i < (int)sensors.size(); i++) {
        if (sensors[i]->getType() == type) {
            totalPower += sensors[i]->getPowerDrawMw();
            count++;
        }
    }
    if (count == 0) {
        return 0.0;
    }
    return totalPower / count;
}
//question4
string WeatherStation::predictSensorTypeWithKNN(Sensor* target, int k) {
    if (target == nullptr || sensors.empty() || k <= 0) {
        return "Unknown";
    }
    KNNDouble knn(k);
    vector<int> nearestIndices = knn.findNearestNeighbours(sensors, target);
    if (nearestIndices.empty()) {
        return "Unknown";
    }
    vector<string> types;
    for (int i = 0; i < (int)nearestIndices.size(); i++) {
        types.push_back(sensors[nearestIndices[i]]->getType());
    }
    string bestType = "Unknown";
    int bestCount = 0;
    for (int i = 0; i < (int)types.size(); i++) {
        int count = 0;
        for (int j = 0; j < (int)types.size(); j++) {
            if (types[j] == types[i]) {
                count++;
            }
        }
        if (count > bestCount) {
            bestCount = count;
            bestType = types[i];
        }
    }
    return bestType;
}