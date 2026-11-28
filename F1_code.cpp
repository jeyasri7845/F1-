// En peru: Shree - F1 Race with Class
// Naan C++ la pannina F1 Pit Stop Program

#include <iostream>
using namespace std;

class f1car
{
public:
    string driver;
    string team;
    int speed;
    int lap;

    f1car(string n, string m)
    {
        driver = n;
        team = m;
        speed = 0;
        lap = 1;
    }

    void accelerate()
    {
        speed = speed + 50;
    }

    void pitstop()
    {
        speed = 0;
        cout << "Kimi pitstop Done!" << endl;
    }

    void showStatus()
    {
        cout << driver << " - " << team << " - speed: " << speed << " - lap: " << lap << endl;
    }
};

int main()
{
    f1car d1("kimi", "mercedes");
    f1car d2("George", "mercedes");

    d1.accelerate();
    d1.accelerate();
    d2.accelerate();
    d2.accelerate();

    d1.showStatus();
    d2.showStatus();
    d1.pitstop();
    d1.showStatus();
    d2.showStatus();
    return 0;
}
