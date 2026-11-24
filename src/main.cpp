#include <iostream>
#include <string>
#include <unordered_map>
#include <functional>

using namespace std;

bool showStatus()
{
    cout << "JARVIS >All systems operational. \n";
    return true;
}

bool showHelp()
{
    cout << "JARVIS > Available commands: help, status, exit\n";
    return true;
}

bool exitJarvis()
{
    cout << "JARVIS > Goodbye\n";
    return false;
}

int main()
{
    cout << " JARVIS v0.2 " << endl;
    cout << "System initialized " << endl;

    string input;

    unordered_map<string, function<bool()>> commands;
    bool running = true;

    commands["status"] = showStatus;
    commands["help"] = showHelp;
    commands["exit"] = exitJarvis;
    while (running)
    {
        cout << "You > ";
        if (!getline(cin, input))
            break;

        if (input.empty())
            continue;

        if (commands.count(input))
            running = commands[input]();

        else
            cout << "JARVIS > Unknown command.\n";
    }

    return 0;
}