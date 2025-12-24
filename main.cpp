#include <iostream>
#include <string>
#include <vector>
#include<tuple>
// Represents a date as (year, month, day)
using date_t = std::tuple<int, int, int>;

std::ostream& operator<<(std::ostream& os, const date_t& date)
{
    return os << "(" << std::get<0>(date) << "," << std::get<1>(date) << "," << std::get<2>(date) << ")";
}

bool is_older(const date_t& date1, const date_t& date2) noexcept
{
    return date1 < date2;
   // return false;
}

int number_in_month(const std::vector<date_t>& dates, int month) noexcept
{
    int count = 0;
    for(const auto& date : dates){
        if(std::get<1>(date) == month){
            ++count;
        }
    }
    return count;
    //return 0;
}

int number_in_months(const std::vector<date_t>& dates, const std::vector<int>& months) noexcept
{
    int count = 0;
    for(int month : months){
        count += number_in_month(dates,month);
    }
    return count;
    return 0;
}

std::vector<date_t> dates_in_month(const std::vector<date_t>& dates, int month) noexcept
{
    std::vector<date_t> result;
    for(const auto& date : dates){
        if(std::get<1>(date) == month){
            result.push_back(date);
        }
    }
    return result;
    //return {};
}

std::vector<date_t> dates_in_months(const std::vector<date_t>& dates, const std::vector<int>& months) noexcept
{
    std::vector<date_t> result;
    for(const auto& date : dates){
        for(int month : months){
            if (std::get<1>(date) == month)
            {
                result.push_back(date);
                break;
                /* code */
            }
            
        }
       
    }
    return result;
    //return {};
}

std::string get_nth(const std::vector<std::string>& vec, int n) noexcept
{
    if(n < 1 || n > static_cast<int>(vec.size())){
        return "";
    }
    return vec[n-1];
    //return "";
}

std::string date_to_string(const date_t& date) noexcept
{
    std::vector<std::string>month_names = {
        "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"
    };

    int year = std::get<0>(date);
    int month = std::get<1>(date);
    int day = std::get<2>(date);

    if(month < 1 || month > 12){
        return "";
    }
    return month_names[month - 1] + " " + std::to_string(day) + ", " + std::to_string(year);
    //return "";
}


int main()
{
   // date_t date1 = std::make_tuple(2020, 5, 15);
    //date_t date2 = std::make_tuple(2021, 3, 10);
    
    //Nuevas fechas para probar

    date_t date1 = std::make_tuple(2023,2,14);//14 de febrero 2023
    date_t date2 = std::make_tuple(2022,12,25);//25 de diciembre 2022
    date_t date3 = std::make_tuple(2023,2,1);//1 de febrero 2023
    date_t date4 = std::make_tuple(2023,4,5);//5 de abril 2023
    date_t date5 = std::make_tuple(2023,12,31);//31 de diciembre 2023

    /*if (is_older(date1, date2))
    {
        std::cout << date1 << " is older than " << date2 << std::endl;
    }
    else
    {
        std::cout << date1 << " is not older than " << date2 << std::endl;
    }*/
    //Prueba 1: is_older
    if(is_older(date2,date1)){
        std::cout << date2 << " is older than " << date1 << std::endl;
    }else {
       
       std::cout << date2 << " is not older than " << date1 << std::endl;
    }
    
    /*std::vector<date_t> dates = { date1, date2 };
    int may_count = number_in_month(dates, 5);
    std::cout << "Number of dates in May: " << may_count << std::endl;*/

    //Vector de fechas con las nuevas
    //Prueba 2: number_in_month - cuántas fechas son de febrero
    std::vector<date_t> dates = { date1, date2,date3,date4,date5 };
    int feb_count = number_in_month(dates, 2);
    std::cout << "Number of dates in Feb: " << feb_count << std::endl;

    /*std::vector<int> months = { 5, 3 };
    int count_in_months = number_in_months(dates, months);
    std::cout << "Number of dates in May and March: " << count_in_months << std::endl;*/

//Prueba 3: number_in_months - cuántas fechas son de febrero o abril (meses 2 y 4)
    std::vector<int> months = { 2, 4 };
    int count_in_months = number_in_months(dates, months);
    std::cout << "Number of dates in Feb and April: " << count_in_months << std::endl;

    /*std::vector<date_t> may_dates = dates_in_month(dates, 5);
    std::cout << "Dates in May: ";
    for (const auto& date : may_dates)
    {
        std::cout << date << " ";
    }
    std::cout << std::endl;*/

    //Prueba 4: dates_in_months - cuáles son las fechas de febrero
     std::vector<date_t> feb_dates = dates_in_month(dates, 2);
    std::cout << "Dates in Feb: ";
    for (const auto& date : feb_dates)
    {
        std::cout << date << " ";
    }
    std::cout << std::endl;

    /*std::vector<date_t> specific_month_dates = dates_in_months(dates, months);
    std::cout << "Dates in May and March: ";
    for (const auto& date : specific_month_dates)
    {
        std::cout << date << " ";
    }
    std::cout << std::endl;*/

    //Prueba 5:date_in_months - cuáles son las fechas de febrero y abril
    std::vector<date_t> specific_month_dates = dates_in_months(dates, months);
    std::cout << "Dates in Feb and April: ";
    for (const auto& date : specific_month_dates)
    {
        std::cout << date << " ";
    }
    std::cout << std::endl;

    /*std::vector<std::string> strings = { "January", "February", "March", "April", "May" };
    std::string third_string = get_nth(strings, 3);
    std::cout << "The third string is: " << third_string << std::endl;*/

//Prueba 6: get_nth - obtener el cuarto elemento del vectorde meses
    std::vector<std::string> strings = { "January", "February", "March", "April", "May" };
    std::string fourth_string = get_nth(strings, 4);
    std::cout << "The fourth string is: " << fourth_string << std::endl;

    /*std::string date_str = date_to_string(date1);
    std::cout << date1 << " as string: " << date_str << std::endl;

    return 0;*/

    //Prueba 7:date_to_string - convertir fecha1 a cadena
    std::string date_str = date_to_string(date1);
    std::cout << date1 << " as string: " << date_str << std::endl;

    return 0;
}