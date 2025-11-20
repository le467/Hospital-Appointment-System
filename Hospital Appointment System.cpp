// Hospital Appointment System.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    int day;
    int type;
    int hours;
    char referral;
    double base = 0;
    double surcharge = 0;
    double total = 0;
    string slot;
    string slot_day;
    int next_day;
    string name;

    cout << " Please enter name : ";
    //cin >> name; 
    getline(cin, name);

    cout << " Enter Appointment Type ( 1 = General, 2 = Emergency, 3 = Specialist)." << endl;
    cin >> type;

    cout << " Enter Day ( 1= Mon, 2= Tues, 3= Weds, etc.) " << endl;
    cin >> day;

    cout << " Enter Hour: (0-23) " << endl;
    cin >> hours;

    switch (type)
    {
        case 1: // General Checkup
        {
            base = 80;

            if (day == 6 || day == 7)
            {
                surcharge = base * .20;
            }

            if (hours < 9)
            {
                switch (day)
                {
                    case 1: 
                        slot_day = "Monday";
                        break;

                    case 2:
                        slot_day = " Tuesday";
                        break;

                    case 3:
                        slot_day = " Wedneseday";
                        break;

                    case 4:
                        slot_day = " Thursday";
                        break;

                    case 5:
                        slot_day = " Friday";
                        break;

                    case 6:
                        slot_day = " Saturday ";
                        break;

                    case 7:
                        slot_day = " Sunday ";
                        break;
                }


                slot = slot_day + " at 9:00";

                
            }

            else if (hours >= 9 && hours < 17)
            {
                    switch (day)
                    {
                        case 1:
                            slot_day = "Monday";
                            break;

                        case 2:
                            slot_day = " Tuesday";
                            break;

                        case 3:
                            slot_day = " Wedneseday";
                            break;

                        case 4:
                            slot_day = " Thursday";
                            break;

                        case 5:
                            slot_day = " Friday";
                            break;

                        case 6:
                            slot_day = " Saturday ";
                            break;

                        case 7:
                            slot_day = " Sunday ";
                            break;
                    }

                    slot = slot_day + " at " + to_string(hours + 1) + ":00";
            }

            else if (hours >= 17)
            {
                next_day = (day % 7) + 1;
                
                switch (next_day)
                {
                case 1:
                    slot_day = "Monday";
                    break;

                case 2:
                    slot_day = " Tuesday";
                    break;

                case 3:
                    slot_day = " Wedneseday";
                    break;

                case 4:
                    slot_day = " Thursday";
                    break;

                case 5:
                    slot_day = " Friday";
                    break;

                case 6:
                    slot_day = " Saturday ";
                    break;

                case 7:
                    slot_day = " Sunday ";
                    break;
                }

                slot = slot_day + " at 9:00";
            }
       
        }
        break;

        case 2: // Emergency
        {
            base = 250;

            if (hours >= 20 || hours < 6)
            {
                surcharge = base * .50;
            }

            slot = " Immediate ";
        }
        break;

        case 3: // Specialist
        {
            base = 150;

            cout << " Do you have a referal ? ( 1 = Yes, 2 = No) " << endl;
            cin >> referral;

            if (referral == 2)
            {
                surcharge = base * .40;
            }

            if (hours < 9)
            {
                if (day == 6 || day == 7)
                {
                    day = 1;
                }

                switch (day)
                {
                case 1:
                    slot_day = "Monday";
                    break;

                case 2:
                    slot_day = " Tuesday";
                    break;

                case 3:
                    slot_day = " Wedneseday";
                    break;

                case 4:
                    slot_day = " Thursday";
                    break;

                case 5:
                    slot_day = " Friday";
                    break;

                case 6:
                    slot_day = " Saturday ";
                    break;

                case 7:
                    slot_day = " Sunday ";
                    break;
                }


                slot = slot_day + " at 9:00";


            }

            else if (hours >= 9 && hours < 17)
            {
                if (day == 6 || day == 7)
                {
                    next_day = 1;
                }
                switch (day)
                {
                case 1:
                    slot_day = "Monday";
                    break;

                case 2:
                    slot_day = " Tuesday";
                    break;

                case 3:
                    slot_day = " Wedneseday";
                    break;

                case 4:
                    slot_day = " Thursday";
                    break;

                case 5:
                    slot_day = " Friday";
                    break;

                case 6:
                    slot_day = " Saturday ";
                    break;

                case 7:
                    slot_day = " Sunday ";
                    break;
                }

                slot = slot_day +  " " + to_string(hours + 1) + ":00 ";
            }

            else if (hours >= 17)
            {
                next_day = (day % 7) + 1;

                if (day == 6 || day == 7)
                {
                    next_day = 1;
                }

                switch (next_day)
                {
                case 1:
                    slot_day = "Monday";
                    break;

                case 2:
                    slot_day = " Tuesday";
                    break;

                case 3:
                    slot_day = " Wedneseday";
                    break;

                case 4:
                    slot_day = " Thursday";
                    break;

                case 5:
                    slot_day = " Friday";
                    break;

                case 6:
                    slot_day = " Saturday ";
                    break;

                case 7:
                    slot_day = " Sunday ";
                    break;
                }

                slot = slot_day + " at 9:00";
            }
        }
        break;
    }

    total = base + surcharge;

    cout << endl;
    cout << endl;
    cout << " Name : " << name << endl;
    cout << " Appointment Time: " << slot << endl;
    cout << " Total Bill Amount: " << total << endl;

    

    return 0;
}

