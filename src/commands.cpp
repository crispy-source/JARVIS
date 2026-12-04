
//aici punem Definițiile funcțiilor si logica fiecărei comenzi 
//(evident pe langa includerea preprocesarii commands.hpp)

#include "jarvis/commands.hpp"



CommandResponse showStatus()
{
    CommandResponse response;

    response.result = CommandResult::Continue;
    response.message = "All systems operational.";

    return response;
}

CommandResponse showHelp()
{
   CommandResponse response;

    response.result = CommandResult::Continue;
    response.message = "Available commands: status, help, test_error, exit";
    

    return response;
}

CommandResponse testError()
{
    CommandResponse response;

    response.result= CommandResult::Error;
    response.message="An error occured";

    return response;
    
}

CommandResponse exitJarvis()
{
    CommandResponse response;

    response.result= CommandResult::Exit;
    response.message="Goodbye";

    return response;
}


