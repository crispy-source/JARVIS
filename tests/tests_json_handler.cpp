#include "jarvis/json_handler.hpp"
#include <nlohmann/json.hpp>
#include <cassert>
#include <iostream>

using json = nlohmann::json;

void testSerialization()
{
    AIRequest request;

    request.model = "jarvis-ai";
    request.message = "Hello!";

    std::string result = serializeRequest(request);

    json data = json::parse(result);

    assert(data["model"] == "jarvis-ai");
    assert(data["message"] == "Hello!");

    std::cout << "Serialization test passed.\n";
}

void testDeserialization()
{
    std::string rawResponse = R"({
        "model": "jarvis-ai",
        "success": true,
        "response": {
            "message": "Welcome back!",
            "tokens": 4
        },
        "error": null
    })";

    AIResponse response = deserializeResponse(rawResponse);

    assert(response.success == true);
    assert(response.model == "jarvis-ai");
    assert(response.message == "Welcome back!");
    assert(response.tokens == 4);
    assert(!response.error.has_value());

    std::cout << "Deserialization test passed.\n";
}

void testInvalidJSON()
{
    std::string rawResponse = R"({
        "model": "jarvis-ai"
        "success": true
    })";

    AIResponse response = deserializeResponse(rawResponse);

    assert(response.success == false);
    assert(response.error.has_value());

    std::cout << "Invalid JSON test passed.\n";
}

void testInvalidType()
{
    std::string rawResponse = R"({
     "model": "jarvis-ai",
     "success": true,
     "response" :
     {
       "message" : "Hello!",
       "tokens" : "patru"
     },    
       "error" : null
    })";

    assert(json::accept(rawResponse));

    AIResponse response = deserializeResponse(rawResponse);

    assert(response.success == false);
    assert(response.error.has_value());

    std::cout << "Invalid type test passed. \n";
}

void testServerError()
{
    std::string rawResponse = R"({
    "model" : "jarivs-ai",
    "success" : false,
    "response" : null, 
    "error" : "Invalid API key"
})";

    AIResponse response = deserializeResponse(rawResponse);

    assert(response.success == false);
    assert(response.error.has_value());
    assert(response.error.value() == "Invalid API key");
    std::cout << "Server error test passed. \n";
}

void testFailedRequest()
{
    std::string rawResponse = R"({
        "model": "jarvis-ai",
        "success": false,
        "response": null,
        "error": null
    })";

    AIResponse response = deserializeResponse(rawResponse);

    assert(response.success == false);
    assert(response.error.has_value());
    assert(response.error.value() == "Server failed to process the request");

    std::cout << "Failed request test passed.\n";
}

void testMissingField()
{
    std:: string rawResponse =R"({
    "model" : "jarvis-ai",
    "success" : true,
    "response" :
    {
       "tokens" : 4
    }, 
    "error": null
    
    })";

    assert(json::accept(rawResponse));

        AIResponse response=deserializeResponse(rawResponse);

         assert(response.success == false);
         assert(response.error.has_value());

         std::cout<<"Missing field test passed. \n";

}

int main()
{
    testSerialization();
    testDeserialization();
    testInvalidJSON();
    testInvalidType();
    testServerError();
    testFailedRequest();
    testMissingField();


    std::cout << "All tests passed! \n";

    return 0;
}