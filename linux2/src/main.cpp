#include <httplib.h>
#include <iostream>

int main()
{
    httplib::Server server;

    server.Get("/", [](const httplib::Request& req,
                       httplib::Response& res)
    {
        res.set_content("Home Page", "text/plain");
    });

    server.Get("/about", [](const httplib::Request& req,
                            httplib::Response& res)
    {
        res.set_content("About Me", "text/plain");
    });

    server.Get("/vehicle", [](const httplib::Request& req,
                              httplib::Response& res)
    {
        res.set_content("Vehicle speed: 67 MPH", "text/plain");
    });

    std::cout << "Server listening on port 8080\n";

    if (!server.listen("0.0.0.0", 8080))
    {
        std::cerr << "Failed to start server\n";
        return 1;
    }

    return 0;
}