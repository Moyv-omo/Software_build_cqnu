module wf;

bool Company::hire(Person *p){
    m_employees.push_back(p);
    return true;
}

