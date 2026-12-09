// 5. main.cpp: 테스트파일

// -try구문안에 객체를 입력받고, 출력하는 테스트를 해보기 

// -catch구문에서는 예외클래스를 잡습니다. 

// cerr을 이용해 메시지를 터미널로 출력합니다. 


#include "studentUniversity.h" 
#include <memory> 
#include <vector> 

int main()
{
    using namespace yjy2372032;
//try구문안에 객체를 입력받고, 출력하는 테스트를 해보기 
  try{  
    studentUniversity su("lee", 1234567, 100, "Engineering"); su.print();
    student s{ su }; s.print(); 
    
    std::cout << std::endl;

    studentUniversity* suPtr{ &su }; suPtr->print();
    student* sPtr{suPtr}; sPtr->print(); 

    student* dsPtr{ new studentUniversity{"park", 2345678, 99, "Programming"} };//dynamicstudent선언 동적할당
    dsPtr->print();
    std::cout << std::endl;

    std::unique_ptr<student> up{std::make_unique<studentUniversity>("Kim",3456789, 98, "Korean")};
    up->print();
    std::cout<< std::endl;

    std::vector<student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for (const auto& vi:v1) vi.print(); 
    std::cout << std::endl;

    std::vector<student*> v2;
    v2.push_back(suPtr);
    v2.push_back(sPtr);
    v2.push_back(dsPtr);
    for (const auto& vi:v2) vi->print(); 
    std::cout << std::endl;

    std::vector<std::unique_ptr<student>> v3;
    v3.push_back(std::make_unique<student>("choi", 9876543, 97));
    v3.push_back(std::move(up));
    for (const auto& vi:v3) vi->print();


    delete dsPtr; 
  }
  //catch구문에서는 예외클래스를 잡습니다.
  catch(const myException& e)
  {
    std::cerr << e.getMessage();
  }
    return 0;

}
