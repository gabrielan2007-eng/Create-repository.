#include <iostream>
#include<vector>
using namespace std;

class Metal {
public:
    int resistance;
    bool oxidizable;
    string metalType;
    static vector<Metal> metals;

    Metal(int resistance, bool oxidizable, string metalType) {
        this->resistance = resistance;
        this->oxidizable = oxidizable;
        this->metalType = metalType;
        Metal::metals.push_back(*this);
    }
    ~Metal() {}
};

vector<Metal> Metal::metals;

class door {
public:
    int x, y;
    string mat;
    door(int x=0, int y=0, string mat="aaaa") {
        door::mat = mat;
        door::x = x;
        door::y = y;
    }
    ~door() {}
};

int main()
{
    setlocale(LC_ALL, "ru");
    door door1;

    cout << door1.mat << endl;
    cout << door1.x << endl;
    cout << door1.y << endl;

    Metal m1(10, true, "Железо");
    Metal m2(5, false, "Золото");

    for (auto& m : Metal::metals) {
        cout << m.metalType << " " << m.resistance << " " << m.oxidizable << endl;
    }
}
