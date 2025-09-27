#include "httplib.h"
#include <iostream>

int main() {
    httplib::Server svr;

    svr.Get("/hello", [](const httplib::Request&, httplib::Response& res) {
        res.set_content("Hello from C++ Backend!", "text/plain");
    });

    std::cout << "Server running on http://localhost:8080/hello" << std::endl;
    svr.listen("0.0.0.0", 8080);
}