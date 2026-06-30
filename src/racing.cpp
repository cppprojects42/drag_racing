 #include "../include/tools.h"
#include "../include/racing.h"


namespace racing
{

    vehicle::vehicle(std::string str)
            : name(str) {}

    
    int vehicle::total_distance() const
    {
        return distance;
    }


    int vehicle::lap_distance() const
    {
        return inner_distance;
    }


    int vehicle::tyre_degradation() const
    {
        return tyre_collapse;
    }


    int vehicle::lap_number() const
    {
        return lap;
    }


    std::string vehicle::car_name() const
    {
        return name;
    }

    
    non_random_car::non_random_car(std::string str)
            : vehicle{str} {}

    

    void non_random_car::time_step()
    {
        lap = distance/50;

        distance += 1 * tools::pit_stop(tyre_collapse);

        tyre_collapse += 5;
        
        inner_distance += tools::return_coefficient(lap)*1;
    }
}