module wf;

bool Person::lookForJob(Company *c){
    if(c->hire(this)){
        _company = c;
        return true;
    }
    return false;
}