#include <httplib.h>
#include <iostream>
#include <memory>
#include "WebServer.hpp"

int main()
{
    
    std::unique_ptr<HttpCommunication::WebServer> webServer = 
        std::make_unique<HttpCommunication::WebServer>("0.0.0.0", 8080);
    
    webServer->configureWebServer();
    webServer->Run();
    
    return 0;
}