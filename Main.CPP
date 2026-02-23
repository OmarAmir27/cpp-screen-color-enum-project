#include <iostream>

using namespace std;

enum enScreenColor
{
    Red = 1,
    Green = 2,
    Yellow = 3,
    Blue = 4,
    Purple = 5,
    Aqua = 6,
    White = 7,
    Gray = 8
};

void ShowScreenColorMenue()
{
    cout << "******************** Screen Colors ******************** \n";
    cout << "(1) Red \n";
    cout << "(2) Green \n";
    cout << "(3) Yellow \n";
    cout << "(4) Blue \n";
    cout << "(5) Purple \n";
    cout << "(6) Aqua \n";
    cout << "(7) White \n";
    cout << "(8) Gray \n";
    cout << "******************************************************* \n";
    cout << "Choose Screen Color ? \n";
}

enScreenColor GetScreenColor()
{
    int SC;
    cin >> SC;

    return (enScreenColor) SC;
}

void ShowScreenColor(enScreenColor ScreenColor)
{
    switch (ScreenColor)
    {
    case enScreenColor::Red:
        system("color 4F");
        break;
    
    case enScreenColor::Green:
        system("color 2F");
        break;

    case enScreenColor::Yellow:
        system("color 6F");
        break;

    case enScreenColor::Blue:
        system("color 1F");
        break;

    case enScreenColor::Purple:
        system("color 5F");
        break;

    case enScreenColor::Aqua:
        system("color 3F");
        break;

    case enScreenColor::White:
        system("color 7F");
        break;

    case enScreenColor::Gray:
        system("color 8F");
        break;
    }
}

int main()
{
    ShowScreenColorMenue();

    ShowScreenColor(GetScreenColor());

    return 0;
}