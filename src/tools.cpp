#include "../include/racing.h"
#include "../include/tools.h"


namespace tools
{

    void clearScreen() {
        // \033[2J clears the screen, \033[1;1H moves the cursor to the top-left
        std::cout << "\033[2J\033[1;1H"; 
    }


    std::mt19937 & global_urng( )
    {
        static std::mt19937 u{42};
        return u;
    }


    int return_coefficient(const int lap)
    {
        return (lap == 0 || lap%2 == 0) ? 1 : -1;
    }


    int pit_stop(int & tyre_coefficient)
    {
        if (tyre_coefficient >= 100)
        {
            tyre_coefficient = 0;
            return 0;
        } else {
            return 1;
        }
    }



    void print_stats(const std::unique_ptr<racing::vehicle> & wheel, const int timestep)
    {
        std::string av_speed,
                    stats_for_car = wheel->car_name();

        stats_for_car += ": ";
        stats_for_car += "tyre degradation = ";

        std::cout << stats_for_car;
        std::cout << std::setw(3) << std::to_string(wheel->tyre_degradation());

        stats_for_car = ", ";
        stats_for_car += "lap = ";

        stats_for_car += std::to_string(wheel->lap_number());

        std::cout << stats_for_car;

        stats_for_car = ", ";

        if (timestep != 0){
            av_speed = std::to_string(static_cast<double>(wheel->total_distance())/timestep);
        } else {
            av_speed = "no info";
        }

        stats_for_car += "average speed = ";
        stats_for_car += av_speed;

        std::cout << stats_for_car << std::endl;
    }



    void draw_one_wheel(const std::unique_ptr<racing::vehicle> & wheel)
    {
        std::string output = std::string(10, '-');

        output +=  "\nSTART: ";
        output += wheel->car_name();
        output += "|";

        std::cout << output;

        int lap_dist = wheel->lap_distance();

        assert(lap_dist <= 50 || lap_dist > 0);

        std::cout << std::setw(lap_dist) << " ";

        output = "*\n";
        output += std::string(10, '-');

        std::cout << output << std::endl;
    }
}