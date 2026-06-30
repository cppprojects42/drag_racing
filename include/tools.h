#pragma once

#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <cassert>
#include <random>
#include <chrono>
#include <thread>


namespace racing
{
    class vehicle;
}


namespace tools
{
    void clearScreen();

    std::mt19937 & global_urng( );

    int return_coefficient(const int lap);

    int pit_stop(int & tyre_coefficient);

    void print_stats(const std::unique_ptr<racing::vehicle>& wheel, const int timestep);

    void draw_one_wheel(const std::unique_ptr<racing::vehicle> & wheel);    
}