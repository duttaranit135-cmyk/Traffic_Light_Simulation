#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    int redlight;
    cout << "Enter RED light duration (in seconds): ";
    cin >> redlight;
    int yellowlight;
    cout << "Enter YELLOW light duration (in seconds): ";
    cin >> yellowlight;
    int greenlight;
    cout << "Enter GREEN light duration (in seconds): ";
    cin >> greenlight;

    int originalRed = redlight;
    int originalYellow = yellowlight;
    int originalGreen = greenlight;

    while (true)
    {

        // RED LIGHT
        while (redlight > 0)
        {
            system("cls");
            cout << "RED LIGHT" << endl;
            cout << "Time left: " << redlight << " seconds" << endl;
            Sleep(1000);
            redlight--;
        }

        // YELLOW LIGHT
        while (yellowlight > 0)
        {
            system("cls");
            cout << "YELLOW LIGHT" << endl;
            cout << "Time left: " << yellowlight << " seconds" << endl;
            Sleep(1000);
            yellowlight--;
        }

        // GREEN LIGHT
        while (greenlight > 0)
        {
            system("cls");
            cout << "GREEN LIGHT" << endl;
            cout << "Time left: " << greenlight << " seconds" << endl;
            Sleep(1000);
            greenlight--;
        }

        // RESET TIMERS
        redlight = originalRed;
        yellowlight = originalYellow;
        greenlight = originalGreen;
    }
    return 0;
}
