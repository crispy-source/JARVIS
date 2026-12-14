#include <nlohmann/json.hpp>
#include "jarvis/json_handler.hpp"

using json = nlohmann::json;

// Serializare
std::string serializeRequest(const AIRequest &request)
{
    json data;

    data["model"] = request.model;
    data["message"] = request.message;

    return data.dump();
}

// Deserializare
AIResponse deserializeResponse(const std::string &rawResponse)
{
    AIResponse response;

    try
    {
       json data = json::parse(rawResponse);

       if(data.contains("error")&& !data["error"].is_null())
       {
          response.success=false;

        if(data["error"].is_string())
            response.error=data["error"].get<std::string>();
        else
            response.error = "Unknown server error";

            return response;
    }

    if(!data["success"].get<bool>())
    {
        response.success=false;
        response.error="Server failed to process the request";

        return response;
    }

    response.model = data["model"].get<std::string>();
    response.message = data["response"]["message"].get<std::string>();
    response.tokens = data["response"]["tokens"].get<int>();

    response.success=true;
    }
    
    catch (const json::parse_error &e)
    {
        response.success=false;
        response.error = e.what();
    }

    catch(const json::type_error &e)
    {
        response.success=false;
        response.error=e.what();
    }
    

    return response;

}