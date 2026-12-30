#include <iostream>
#include <string>
#include <vector>
#include <memory>

int main(int argc, char* argv[])
{
    std::shared_ptr<std::string> myString = std::make_shared<std::string>("Hello, World!");
    std::shared_ptr<std::string> myStringCopy = myString;
    std::unique_ptr<std::vector<std::string>> myVector = 
        std::make_unique<std::vector<std::string>>();\

    for (int i = 0; i < 10; i++)
    {
        myVector->push_back(std::string(1, static_cast<char>(i + 65)));
        std::printf("%s\n", myVector->at(i).c_str());
    }

    myVector->push_back(*myStringCopy);

    std::printf("%s\n", myVector->at(10).c_str());
    
    return 0;
}