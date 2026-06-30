#pragma once

#include "../include/tools.h"


namespace racing
{

    class vehicle
    {
        protected:

        int distance = 0,
            inner_distance = 0,
            tyre_collapse = 0,
            lap = 0;

        std::string name;

        public:

        vehicle(std::string str);

        virtual void time_step() = 0;

        virtual int total_distance() const;
        virtual int lap_distance() const;

        virtual int tyre_degradation() const;
        virtual int lap_number() const;

        virtual std::string car_name() const;
    };



    class non_random_car final : public vehicle
    {
        public:

        non_random_car(std::string str);

        void time_step() override;
    };
}