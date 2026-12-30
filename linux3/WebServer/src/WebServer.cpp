#include "WebServer.hpp"

namespace HttpCommunication
{
    WebServer::WebServer() : 
        m_ipAddress("0.0.0.0"), m_port(8080)
    {}

    WebServer::WebServer(const std::string ipAddress, int port) : 
        m_ipAddress(ipAddress), m_port(port)
    {}

    WebServer::~WebServer()
    {}

    void WebServer::configureWebServer()
    {
        m_webServer.Get("/", [](const httplib::Request& req,
                                httplib::Response& res)
        {
            res.set_content("Home Page", "text/plain");
        });

        m_webServer.Get("/about", [](const httplib::Request& req,
                                     httplib::Response& res)
        {
            res.set_content("About Me", "text/plain");
        });

        m_webServer.Get("/vehicle", [](const httplib::Request& req,
                                       httplib::Response& res)
        {
            res.set_content("Vehicle speed: 67 MPH", "text/plain");
        });
    }

    void WebServer::Run()
    {
        std::printf("Server listening on IP Address: %s\n", m_ipAddress.c_str());
        std::printf("Server listening on Port: %d\n", m_port);
        m_webServer.listen(m_ipAddress.c_str(), m_port);
    }
}