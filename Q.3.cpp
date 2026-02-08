#include <iostream>
#include <string>
using namespace std;

class SmartDevice {
private:
    string deviceName;
    string deviceType;
    bool isOn;

public:
    SmartDevice(const string& name, const string& type, bool status) {
        deviceName = name;
        deviceType = type;
        isOn = status;

        cout << deviceName << " (" << deviceType << ") is now "
             << (isOn ? "ON" : "OFF") << endl;
    }

    ~SmartDevice() {
        cout << deviceName << " (" << deviceType
             << ") is powering down forever. Goodbye." << endl;
    }
};

int main() {
    SmartDevice light("Living Room Light", "Smart Light", true);
    SmartDevice vacuum("RoboCleaner 3000", "Robot Vacuum", false);

    {
        SmartDevice coffee("JavaMaster", "Coffee Machine", true);
    }

    return 0;
}

