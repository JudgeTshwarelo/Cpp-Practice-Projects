/*SCENARIO 8 (Advanced): Poultry Feed Consumption Tracker
Brief Description
A poultry farmer tracks daily feed usage for multiple chicken groups.

Rules
•	Groups:
•	Chicks✔️
•	Growers✔️
•	Layers✔️

•	User enters:
•	Number of chickens✔️
•	Feed consumed per chicken (grams)✔️
•	System runs for 7 days✔️

Requirements
•	Calculate daily and weekly feed usage✔️
•	Display usage per group✔️
•	Identify the highest consuming group*/

#include <iostream>
using namespace std;

class Feed_consumption{
public:
    int number_chicks;
    int number_growers;
    int number_layers;

    int feed_chick;
    int feed_growers;
    int feed_layers;

    int daily_feed_usage;
    int weekly_feed_usage;

    int daily_feed_usage_chicks;
    int daily_feed_usage_growers;
    int daily_feed_usage_layers;

    void user_input(){
        cout<<"Enter the following:"<<endl;
        cout<<endl;
        cout<<"(1) Number of [Chicks]: ";
        cin>>number_chicks;
        cout<<"The feed(grams) consumed per [Chick]: ";
        cin>>feed_chick;
        cout<<endl;
        cout<<"(2) Number of [Growers]: ";
        cin>>number_growers;
        cout<<"The feed(grams) consumed per [Grower]: ";
        cin>>feed_growers;
        cout<<endl;
        cout<<"(3) Number of [Layers]: ";
        cin>>number_layers;
        cout<<"The feed(grams) consumed per [Layer]: ";
        cin>>feed_layers;
        cout<<endl;
    }

    void feed_usage(){
        daily_feed_usage_chicks = number_chicks*feed_chick;
        daily_feed_usage_growers = number_growers*feed_growers;
        daily_feed_usage_layers = number_layers*feed_layers;

        daily_feed_usage = daily_feed_usage_chicks + daily_feed_usage_growers + daily_feed_usage_layers;
        weekly_feed_usage = daily_feed_usage * 7;
    }

    void highest_consuming_group(){
         if (daily_feed_usage_layers > daily_feed_usage_growers && daily_feed_usage_chicks){
            cout<<"Layers are the most consuming one!"<<endl;
        }
        else if (daily_feed_usage_growers > daily_feed_usage_chicks && daily_feed_usage_layers){
            cout<<"Growers are the most consuming one!"<<endl;
        }
        else if (daily_feed_usage_chicks > daily_feed_usage_growers && daily_feed_usage_layers){
            cout<<"Chicks are the most consuming one!"<<endl;
        }
        else{
            cout<<"They all consume equal feed!"<<endl;
        }
    }

     void system_summary(){
        cout<<endl;
        cout<<"***************************************************"<<endl;
        cout<<"                  SYSTEM SUMMARY                   "<<endl;
        cout<<"***************************************************"<<endl;
        cout<<"Chicks feed usage: "<<daily_feed_usage_chicks<<"(g)"<<endl;
        cout<<"Growers feed usage: "<<daily_feed_usage_growers<<"(g)"<<endl;
        cout<<"Layers feed usage: "<<daily_feed_usage_layers<<"(g)"<<endl;
        cout<<endl;
        highest_consuming_group();
        cout<<endl;
        cout<<"Total daily feed Usage: "<<daily_feed_usage<<"(g)"<<endl;
        cout<<"Total weekly feed Usage: "<<weekly_feed_usage<<"(g)"<<endl;
        cout<<"***************************************************"<<endl;
    }
};

int main()
{
    Feed_consumption feed_consumption;

    cout<<"--------------------------------------------------"<<endl;
    cout<<"              SENOAMADI GENESIS FARM              "<<endl;
    cout<<"--------------------------------------------------"<<endl;

    feed_consumption.user_input();
    feed_consumption.feed_usage();
    feed_consumption.system_summary();

    system("pause>0");
}


