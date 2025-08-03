#include <iostream>
#include <random>
#include <chrono>
#include "TrafficLight.h"

/* Implementation of class "MessageQueue" */


template <typename T>
T MessageQueue<T>::receive()
{
    // FP.5a : The method receive should use std::unique_lock<std::mutex> and _condition.wait() 
    // to wait for and receive new messages and pull them from the queue using move semantics. 
    // The received object should then be returned by the receive function. 
    
    // Creating a unique lock for the _mtx member variable
    std::unique_lock<std::mutex> unique_lck(_mtx);
    // Waiting untill a new message enters the _queue
    _cond.wait(unique_lck, [this]{ return !_queue.empty(); });
    // Popping the new message out and returning it
    // std::cout << _queue.size() << std::endl;
    T msg = _queue.front(); 
    _queue.pop_front();
    return msg;
}

template <typename T>
void MessageQueue<T>::send(T &&msg)
{
    // FP.4a : The method send should use the mechanisms std::lock_guard<std::mutex> 
    // as well as _condition.notify_one() to add a new message to the queue and afterwards send a notification.
    
    // Creating a lock gurad for the _mtx member variable
    std::lock_guard<std::mutex> lck(_mtx);
    // Adding the message to the queue
    _queue.push_back(std::move(msg));
    // Notifying the parent thread of the addition of a new message
    _cond.notify_one();
}


/* Implementation of class "TrafficLight" */

TrafficLight::TrafficLight()
{
    _currentPhase = TrafficLightPhase::red;
}

void TrafficLight::waitForGreen()
{
    // FP.5b : add the implementation of the method waitForGreen, in which an infinite while-loop 
    // runs and repeatedly calls the receive function on the message queue. 
    // Once it receives TrafficLightPhase::green, the method returns.

    while (true)
    {
        if (_queue.receive() == TrafficLightPhase::green)
            return;
    }
    
}

TrafficLightPhase TrafficLight::getCurrentPhase()
{
    return _currentPhase;
}

void TrafficLight::simulate()
{
    // FP.2b : Finally, the private method „cycleThroughPhases“ should be started in a thread when the public method „simulate“ is called. 
    // To do this, use the thread queue in the base class. 
    threads.emplace_back(std::thread(&TrafficLight::cycleThroughPhases, this));
}

// virtual function which is executed in a thread
void TrafficLight::cycleThroughPhases()
{
    // FP.2a : Implement the function with an infinite loop that measures the time between two loop cycles 
    // and toggles the current phase of the traffic light between red and green and sends an update method 
    // to the message queue using move semantics. The cycle duration should be a random value between 4 and 6 seconds. 
    // Also, the while-loop should use std::this_thread::sleep_for to wait 1ms between two cycles.
    
    // Initializing time and duration variables 
    std::chrono::steady_clock::time_point begin, end;
    begin = std::chrono::steady_clock::now();
    int loop_duration = 0;
    // Generating a random number between 4 and 6 for the first cycle
    std::random_device device;
    std::mt19937 generator(device());
    std::uniform_int_distribution<std::mt19937::result_type> distribution(4,6);
    int cycle_duration = distribution(generator);
    while (true)
    {
        // Calculating time between two loop cycles
        end = std::chrono::steady_clock::now();
        loop_duration += std::chrono::duration_cast<std::chrono::milliseconds> (end - begin).count();  
        begin = std::chrono::steady_clock::now();
        if (loop_duration >= cycle_duration*1000)
        {
            // Toggling the current phase of the traffic light
            _currentPhase = TrafficLightPhase(!bool(_currentPhase));
            // sending an update to the message queue using move semantics
            _queue.send(std::move(_currentPhase));
            // Resetting the cycle duration tracker
            loop_duration = 0;
            // Generating a random number between 4 and 6
            cycle_duration = distribution(generator);
        }
        // Waiting for 1 ms
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
        // std::cout << loop_duration << "   " << cycle_duration << std::endl;
    }
}

