#pragma once
#include <exception>
#include <string>
    

namespace yjy2372032
{
    class myException : std::exception
    {
        std::string message;

    public:
        myException(const std::string& m = "exception message")
        : message{m}{}
        const std::string& getMessage() const { return message;}
    };
}