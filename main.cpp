#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class SensorData
{
    bool sensorDoor;
    bool sensorAtivity;
    float sensorWater;
    float sensorTemperature;
};

class Subscriber
{
public:
    virtual void update(const SensorData &data) = 0;
    virtual ~Subscriber() {}
};

class Publisher
{
public:
    virtual void subcribe(Subscriber *sub) = 0;
    virtual void unsubcribe(Subscriber *sub) = 0;
    virtual void notifySubcribers() = 0;
    virtual ~Publisher() {}
};

class MobileAppNotifier : public Subscriber
{
    void update(const SensorData &data) override
    {
        if(data.sensorDoor == true)
        {
            std::cout << "Door is opening, now\n";
        }
    }
};

class AlarmSystemController : public Subscriber
{
    void update(const SensorData &data) override
    {
        // if(data.sensorDoor == true)
        // {
        //     std::cout << "Door is opening, now\n";
        // }
    }
};

class LightingManager : public Subscriber
{
    void update(const SensorData &data) override
    {
        // if(data.sensorDoor == true)
        // {
        //     std::cout << "Door is opening, now\n";
        // }
    }
};

class HVACController : public Subscriber
{
    void update(const SensorData &data) override
    {
        //Todo;
    }
};

class EventLoggingService : public Subscriber 
{
    void update(const SensorData &data) override
    {
        //Todo;
    }
};

class SystemData : public Publisher
{
private: 
    std::vector<Subscriber*> subscribers;
    SensorData currentData;
public: 
    void subcribe(Subscriber* sub)
    {
        //Todo;
    }

    void unsubcribe(Subscriber* sub)
    {
        //Todo;
    }

    void notifySubcribers(Subscriber*sub)
    {
        //Todo;
    }
};