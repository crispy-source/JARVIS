//aici punem Enum-uri și structuri, aliasuri de tip, declarații de funcții
//!! fara using namespace std; ->nu folosim namespace std in fisierele header

#pragma once //includem fisierul header (o singura data)

#include <iostream>
#include <string>
#include <unordered_map>
#include <functional>

enum class CommandResult
{
    Continue,
    Exit,
    Error
};

struct CommandResponse
{
    CommandResult result;
    std::string message;

};

 using CommandFunction=std::function<CommandResponse()>;
 using CommandMap = std::unordered_map<std::string, CommandFunction>;
    
CommandResponse showStatus();
CommandResponse showHelp();
CommandResponse testError();
CommandResponse exitJarvis  ();




