#include <iostream>
#include <cstring>
using namespace std;
class student {
private:
    int id;
    char *sname;
public:
    void print() {
        cout << "id = " << id << endl;
        cout << "name = " << sname << endl;
    }
    void read(int a, char *s) {
        id = a;
        sname = s; 
    }
};
int main() {
    student s;
    s.read(63,"bharath");
    s.print();
    return 0;
}
