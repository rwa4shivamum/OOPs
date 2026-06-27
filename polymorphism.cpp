#include <iostream>
using namespace std;

class Add{
    public:
    int sum(int x, int y){
        cout << "sum of two int " << endl;
        return x + y;
    }

    //same named function add with different argument
    int sum(int x, int y, int z){
        cout << "sum of 3 int" << endl;
        return x + y + z;
    }

    double sum(double x, double y){
        cout << "sum of double value" << endl;
        return x + y;
    }
};

int main(){
    int x = 10;
    int y = 20;
    int z = 30;


    Add a;

    cout << "sum of this int " << a.sum(x,y) << endl;
    return 0;
}