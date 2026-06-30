#include "../include/racing.h"
#include "../include/tools.h"
#include "../include/random_car.h"


void draw_wheels(std::vector<std::unique_ptr<racing::vehicle>> & wheels)
{
    
    for (int y = 0; y <= 1000; y++)
    {
        tools::clearScreen();
        
        for (auto& wheel : wheels)
        {
            tools::draw_one_wheel(wheel);

            wheel->time_step();
        }

        std::cout << "\nstats for cars\n\n";

        for (auto& wheel : wheels)
        {
            tools::print_stats(wheel, y);
        }
        
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
        
    }
    
}


std::vector<std::unique_ptr<racing::vehicle>> create_wheels()
{
    std::vector<std::unique_ptr<racing::vehicle>> wheels;
    
    std::uniform_int_distribution uniform_int_dist{0, 2};
    std::binomial_distribution binomial_dist{2,0.5};
    std::poisson_distribution poisson_dist{1};
    
    wheels.emplace_back(std::make_unique<racing::non_random_car>("A"));

    wheels.emplace_back(std::make_unique<racing::random_car<std::uniform_int_distribution<int>>>("B", uniform_int_dist));

    wheels.emplace_back(std::make_unique<racing::random_car<std::binomial_distribution<int>>>("C", binomial_dist));

    wheels.emplace_back(std::make_unique<racing::random_car<std::poisson_distribution<int>>>("D", poisson_dist));
    
    return wheels;
}



int main()
{
    auto wheels = create_wheels();
    draw_wheels(wheels);
}