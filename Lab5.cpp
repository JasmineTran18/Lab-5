/* Lab 5
Jasmine Tran
CET 2411, Section D02L
Dr. Xiaohai Li
11/14/2025

This program will prompt the user to enter the time duration and brightness for an LED connected to pin 3,
then display the time duration, brightness, and pin number that the LED is set to.
*/

#include <iostream>
using namespace std;

class LED // Class definition for LED object
{
private:
    int PinNum; // Pin # the LED is attached to
    int TimeDuration; // Time duration LED is on for
    float Brightness; // A percentage number

public:
    LED(int); // constructor, int is for PinNum
    void TurnOn(int); // LED on time duration
    void TurnOn(); // LED on forever
    void TurnOn(float); // Turn on with brightness
    void TurnOn(int, float);// LED on with brightness and time duration
};

LED::LED(int Port) // To define the construct function
{
    PinNum = Port; // Stores pin number
}

void LED::TurnOn(int time, float brightness) // Define the TurnOn function to belong to LED class with time and brightness
{
    // Pass parameters to the member variables
    TimeDuration = time;
    Brightness = brightness;

    // Display results message for user
    cout << "Turn on the LED connected to pin: " << PinNum << endl;
    cout << "in the brightness of " << Brightness << "%" << " for " << TimeDuration << " sec" << endl;
}

int main()
{
    int time; // Stores user's input for time duration
    float brightness; // Stores user's input for LED brightness

    LED* GreenLED = new LED(3); // Dynamic pointer for LED object

    cout << "Enter the time duration (in seconds) for the LED to turn on: " << endl;
    cin >> time;

    cout << "Enter the brightness (in %) for the LED to turn on: " << endl;
    cin >> brightness;

    GreenLED -> TurnOn(time, brightness); // Access object's functions (time and brightness)

    delete GreenLED; // Free up allocated memory

    return 0; // Signals that the program has ran successfully 
}