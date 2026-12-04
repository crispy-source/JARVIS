#include "jarvis/commands.hpp"
#include <iostream>
#include <string>

using namespace std;


int main()
{
    cout << " JARVIS v0.3 " << endl;
    cout << "System initialized " << endl;

    string input;

    CommandMap commands;

    bool running = true;

    commands["status"] = showStatus;
    commands["help"] = showHelp;
    commands["exit"] = exitJarvis;
    commands["test_error"] = testError;

    while (running)
    {
        cout << "You > ";
        if (!getline(cin, input))
            break;

        if (input.empty())
            continue;

        if (commands.count(input))
        {
            CommandResponse response = commands[input]();
            cout << "JARVIS > " << response.message << endl;

            if (response.result == CommandResult::Exit)
                running = false;
        }
        else
            cout << "JARVIS > Unknown command.\n";
    }

    return 0;
}