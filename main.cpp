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

class MobileAppNotifier : public Publisher
{
private:
    std::vector<Subscriber*> subcribers;
    SensorData currentData;
public:
    void subcribe(Subscriber *sub) override
    {
        subcribers.push_back(sub);
        std::cout << "New subcriber added." << std::endl;
    }
    void unsubcribe(Subscriber *sub) override 
    {
        auto i  = std::find(subcribers.begin(), subcribers.end(), sub);
        for(i != subcribers.end(); ++i)
        {
            subcribers.erase(i){
                std::cout << "Subcriber removed." << std::endl;
                return;
            }
        }
    }
    void notifySubcribers() override
    {
        for(Subscriber* sub : subcribers)
        {
            sub->update(currentData);
        }
    } 
}