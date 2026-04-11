/*
SCENARIO 7: Electricity Token Purchase System
Brief Description
A prepaid electricity system calculates tokens purchased by customers.

Rules
•	User enters amount paid✔️

•	Token rate:
•	First R300 → 1.5 kWh per Rand✔️
•	Above R300 → 1.2 kWh per Rand✔️
•	Process 20 customers✔️

Requirements
•	Display kWh received per customer
•	Calculate total kWh issued✔️
•	Calculate total revenue✔️
•	Validate minimum payment of R50

*/

#include <iostream>
using namespace std;

class Electricity_tokens{
public:

    double amount_paid;
    double electric_token;
    int customer_id = 0;
    double total_tokens_issued = 0;
    double total_revenue = 0;

    void user_input(){
        cout<<"Enter the amount of electricity paid: R";
        cin>>amount_paid;
    }

    void calcs(){
        total_tokens_issued += electric_token;
        total_revenue += amount_paid;
        customer_id += 1;
        cout<<"User ID: ["<<customer_id<<"], got electric tokens: ["<<electric_token<<"kWh] for [R"<<amount_paid<<"]"<<endl;
        cout<<endl;
    }

    void user_tokens(){
        if (amount_paid < 0){
                cout<<"You can't have negative amount!"<<endl;
                cout<<endl;
        }
        else if (amount_paid < 300){
                electric_token = 1.5 * amount_paid;
                calcs();
        }
        else  if (amount_paid > 300){
                electric_token = 1.2 * amount_paid;
                calcs();
        }
        else{
                cout<<"Invalid input"<<endl;
                cout<<endl;
        }
    }

    void system_summary(){
        cout<<endl;
        cout<<"***************************************************"<<endl;
        cout<<"                  SYSTEM SUMMARY                   "<<endl;
        cout<<"***************************************************"<<endl;
        cout<<"Total electric tokens issued: "<<total_tokens_issued<<endl;
        cout<<"Total revenue:"<<total_revenue<<endl;
        cout<<"***************************************************"<<endl;
    }
};

int main()
{
    int total_users = 5;
    Electricity_tokens electricity_tokens;

    cout<<"---------------------------------------------------------"<<endl;
    cout<<"               SENOAMADI ELECTRICITY TOKEN               "<<endl;
    cout<<"---------------------------------------------------------"<<endl;
    cout<<endl;

    while (total_users > 0) {
        electricity_tokens.user_input();
        electricity_tokens.user_tokens();

        total_users -= 1;

    }

    electricity_tokens.system_summary();

    system("pause>0");
}
