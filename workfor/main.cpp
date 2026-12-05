import std;
import wf;


int main()
{
    Company c("GE");
    Person p("Mary");
    if (p.lookForJob(&c)) std::print("Mary has a job!");

    return 0;
}