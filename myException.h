#pragma once
#include <exception>
//예외클래스는 std::exception을 공개적으로 상속합니다. 
    

namespace yjy2372032
{
    class myException : std::exception
    {
        std::stream message;

    public:
        myException(const std::string& m = "exception message")
        : message{m}{}
        const std::string& getMessage() const { return message;}
    };
}