    //interfata pentru serializare/deserializare json

    #pragma once
    #include <string>
    #include <optional>



    struct AIRequest    //pt serializare
    {
        std::string model;
        std::string message;
    };

    struct AIResponse   //pt deserializare
    {
        std::string message;
        bool success=false;
        int tokens=0;
        std::string model;
       std::optional <std::string> error;
    };
   
    //declaratia functiei de serializare
    std::string serializeRequest(const AIRequest &request);

    //declaratia functiei de deserializare
    AIResponse deserializeResponse(const std::string &rawResponse);


