// 4. 클래스3.h: 지난 실습에서 만든 클래스에 다음을 변경

// std::exit함수를 호출하는 부분을 예외클래스에 메시지를 넣어 던지게 변경


#pragma once 
#include "student.h" //student에서 인클루드 햇으니까 여기선 따로 안해도 됨

namespace yjy2372032
{
    class studentUniversity : public student
    {
        std::string major;
        void testMajor()
        {
            if (major[0] >= '0' && major[0] <='9') 
            throw myException{"Invalid ID\n"}; //
        }
        public:
            studentUniversity(const std::string& n = "no name yet",
            int d = 1234567, int s = 0, const std::string& m = "no major yet")
            : student{n,d,s}, major{m} 
            {
                testMajor();
            }
            const std::string& getMajor() const {return major;} 
            void setMajor(const std::string& m){major=m ;testMajor();}
          
            virtual void print(std::ostream& os = std::cout) const override  
            {
                student::print(os); 
                os << "Major:" << major << '\n';
            }
           
            friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s)
            {
                s.print(os);
                return os;
            }
            
            friend std::istream& operator>> (std::istream& is, studentUniversity& s)
            {
                is >> static_cast<student&>(s);
                std::cout << "Enter major:";
                is >> s.major; s.testMajor();
                return is;

            }
    };
}