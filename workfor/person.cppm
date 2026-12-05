export module wf:person;

import std;
export class Company;

export class Person{
    public:
        Person(std::string name);
        bool lookForJob(Company *c);
    private:
        std::string m_name;
        Company* _company;
};

Person::Person(std::string name):
m_name(name),_company(nullptr) {

}