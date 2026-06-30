#pragma once

#include "../include/tools.h"

namespace racing
{

    template <typename RandomNumberDistribution>
    class random_car final : public vehicle
    {
        RandomNumberDistribution dist;

        public:

        random_car(std::string str, const RandomNumberDistribution & rand_func)
            : vehicle{str}, dist(rand_func) {}


        void time_step() override
        {
            int random_coefficient = dist(tools::global_urng());

            lap = distance/50;
            distance += random_coefficient * tools::pit_stop(tyre_collapse);
            tyre_collapse += 5*random_coefficient;
            inner_distance += tools::return_coefficient(lap)*random_coefficient;
        }
        
    };

}