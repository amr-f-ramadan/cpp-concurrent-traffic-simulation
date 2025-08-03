# Concurrent Traffic Simulation - Complete Solution

<img src="data/traffic_simulation.gif"/>

## 🎯 Project Overview

**This Project was first submitted on October 1, 2021. Later on, it went through some enhancements that are listed below.**

This is a **complete implementation** of the Concurrent Traffic Simulation project from the [Udacity C++ Nanodegree Program](https://www.udacity.com/course/c-plus-plus-nanodegree--nd213), specifically for the **Concurrency** course (Course 4).

This repository contains a **fully functional solution** that demonstrates advanced C++ concurrency concepts including thread-safe communication protocols, traffic light implementation, and proper synchronization between vehicles and intersections.

## 🚀 My Contributions & Implementation

This project represents a complete solution to the original Udacity assignment with the following **key implementations**:

### ✅ **Traffic Light System Implementation**
- **Complete TrafficLight class** with proper inheritance from TrafficObject
- **Thread-safe phase management** (Red/Green) with proper synchronization
- **Realistic timing simulation** with random cycle durations (4-6 seconds)
- **Efficient message passing** using condition variables and mutexes

### ✅ **Advanced Concurrency Features**
- **Custom MessageQueue template** for type-safe inter-thread communication
- **Producer-Consumer pattern** implementation for traffic light state changes
- **Thread-safe vehicle-intersection coordination** 
- **Proper use of modern C++ concurrency primitives** (std::mutex, std::condition_variable, std::thread)

### ✅ **Real-time Traffic Management**
- **Dynamic intersection control** with working traffic lights
- **Vehicle queuing and release** based on traffic light states
- **Smooth traffic flow simulation** with proper timing constraints
- **Visual feedback** showing actual red/green light states

## 🛠️ Technical Implementation Details

### **Core Technologies Used:**
- **C++17** with modern concurrency features
- **OpenCV 4.1+** for real-time graphics and visualization
- **CMake** for cross-platform build management
- **pthread** for low-level threading support

### **Concurrency Patterns Implemented:**
1. **Producer-Consumer Pattern** - Traffic light state changes
2. **Thread-Safe Messaging** - Vehicle-intersection communication
3. **Condition Variable Synchronization** - Efficient waiting mechanisms
4. **RAII Lock Management** - Safe resource handling
5. **Move Semantics** - Efficient message passing

## 🎓 Educational Value

This project demonstrates mastery of:
- **Advanced C++ Concurrency** concepts and best practices
- **Thread synchronization** and communication patterns
- **Real-time system design** and implementation
- **Object-oriented design** with proper inheritance hierarchies
- **Resource management** and thread safety

## 🔧 Dependencies for Running Locally
* cmake >= 2.8
  * All OSes: [click here for installation instructions](https://cmake.org/install/)
* make >= 4.1 (Linux, Mac), 3.81 (Windows)
  * Linux: make is installed by default on most Linux distros
  * Mac: [install Xcode command line tools to get make](https://developer.apple.com/xcode/features/)
  * Windows: [Click here for installation instructions](http://gnuwin32.sourceforge.net/packages/make.htm)
* OpenCV >= 4.1
  * The OpenCV 4.1.0 source code can be found [here](https://github.com/opencv/opencv/tree/4.1.0)
* gcc/g++ >= 5.4
  * Linux: gcc / g++ is installed by default on most Linux distros
  * Mac: same deal as make - [install Xcode command line tools](https://developer.apple.com/xcode/features/)
  * Windows: recommend using [MinGW](http://www.mingw.org/)

## 🚀 Build and Run Instructions

### **Quick Start:**
1. **Clone this completed solution:**
   ```bash
   git clone <your-repo-url>
   cd concurrent-traffic-simulation
   ```

2. **Create build directory:**
   ```bash
   mkdir build && cd build
   ```

3. **Compile the project:**
   ```bash
   cmake .. && make
   ```

4. **Run the simulation:**
   ```bash
   ./traffic_simulation
   ```

### **Expected Behavior:**
- Traffic lights will properly cycle between **Red** and **Green** states
- Vehicles will **wait** at red lights and **proceed** on green
- Smooth, realistic traffic flow with proper synchronization
- Visual confirmation of working traffic light system

## 🎯 Project Tasks - **COMPLETED SOLUTIONS**

This repository contains **complete implementations** for all required tasks:

### ✅ **Task FP.1 - TrafficLight Class Design**
**IMPLEMENTED:** Complete `TrafficLight` class inheriting from `TrafficObject` with:
- `void waitForGreen()` - Thread-safe waiting mechanism
- `void simulate()` - Traffic light lifecycle management  
- `TrafficLightPhase getCurrentPhase()` - Safe state access
- `void cycleThroughPhases()` - Internal state machine
- Private `_currentPhase` member with proper encapsulation

### ✅ **Task FP.2 - Traffic Light State Machine**
**IMPLEMENTED:** Complete infinite loop with:
- **Precise timing control** - Random 4-6 second cycles
- **Thread-safe state toggling** between red/green
- **Efficient message queue updates** using move semantics
- **Proper thread spawning** in simulate() method
- **1ms sleep intervals** for optimal CPU usage

### ✅ **Task FP.3 - MessageQueue Template Class**
**IMPLEMENTED:** Thread-safe message queue with:
- `void send(T&& msg)` - Non-blocking message sending
- `T receive()` - Blocking message reception
- `std::deque<T> _queue` - Efficient FIFO storage
- `std::condition_variable` - Efficient thread coordination
- `std::mutex` - Thread-safe access control

### ✅ **Task FP.4 - Message Queue Integration**
**IMPLEMENTED:** Complete message sending system:
- **Lock guard protection** for thread safety
- **Condition variable notifications** for efficient signaling
- **TrafficLight integration** with private MessageQueue member
- **Move semantics usage** for optimal performance

### ✅ **Task FP.5 - Message Reception & Vehicle Control**
**IMPLEMENTED:** Complete receiving and waiting system:
- **Unique lock usage** with condition variable waiting
- **Move semantics** for efficient message extraction
- **waitForGreen() implementation** with proper blocking behavior
- **Infinite loop** with efficient green light detection

### ✅ **Task FP.6 - Intersection Integration**
**IMPLEMENTED:** Complete intersection traffic control:
- **Private _trafficLight member** in Intersection class
- **Automatic simulation startup** in Intersection::simulate()
- **Vehicle queue management** with traffic light coordination
- **Blocking behavior** until green light confirmation

## 🏆 Project Completion Status

### **✅ ALL REQUIREMENTS FULFILLED**
This project represents a **complete, working solution** that:
- ✅ **Passes all project requirements** from the original Udacity assignment
- ✅ **Demonstrates advanced C++ concurrency** in a real-world scenario
- ✅ **Provides smooth, realistic traffic simulation** with proper timing
- ✅ **Implements thread-safe communication** between all components
- ✅ **Shows mastery of modern C++ practices** and design patterns

### **🎓 Learning Outcomes Achieved:**
- **Concurrent Programming Mastery** - Thread management and synchronization
- **Design Pattern Implementation** - Producer-consumer, message passing
- **Resource Management** - RAII, smart pointers, proper cleanup
- **Performance Optimization** - Efficient algorithms and memory usage
- **Code Quality** - Clean, maintainable, well-documented code

## 📋 Original Assignment Context

This solution addresses the original Udacity C++ Nanodegree project requirements where students need to:
> *"Build a suitable and thread-safe communication protocol between vehicles and intersections to complete the simulation. Use your knowledge of concurrent programming (such as mutexes, locks and message queues) to implement the traffic lights and integrate them properly in the code base."*

**This repository provides the complete implementation** of all these requirements with production-quality code.

---

## 📖 About This Implementation

**Author:** Amr Ramadan  
**Course:** Udacity C++ Nanodegree - Concurrency (Course 4)  
**Status:** ✅ **Complete Solution**  
**Technologies:** C++17, OpenCV, CMake, Threading, Concurrency

This project showcases advanced C++ programming skills and deep understanding of concurrent programming concepts, making it an excellent demonstration of modern C++ development practices.
