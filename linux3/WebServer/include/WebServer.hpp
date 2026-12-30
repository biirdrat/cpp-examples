#ifndef WEBSERVER_HPP
#define WEBSERVER_HPP

#include <iostream>
#include <string>
#include <httplib.h>

namespace HttpCommunication
{
    class WebServer
    {
        public:
            WebServer();
            WebServer(const std::string ipAddress, int port);
            ~WebServer();
            void configureWebServer();
            void Run();
        
        private:
            httplib::Server m_webServer;
            std::string m_ipAddress;
            int m_port;
    };
}

#endif // WEBSERVER_HPP