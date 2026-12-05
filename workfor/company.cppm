export module wf:company;

import std;
export class Person;

export class Company{
    public:
        Company(std::string name);
        bool hire(Person *p);
    private:
        std::string m_name;
        std::vector<Person*> m_employees;

};

Company::Company(std::string name):
m_name(name) {

}
