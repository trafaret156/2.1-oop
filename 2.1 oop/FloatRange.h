#ifndef FLOATRANGE_H
#define FLOATRANGE_H
using namespace std;
#include <iostream>
#include <string>

class FloatRange {
private:
    double first;  
    double second;

public:
    FloatRange();                               
    FloatRange(double f, double s);            
    FloatRange(const FloatRange& other);        

    double getFirst() const { return first; }
    double getSecond() const { return second; }
    void setFirst(double value);
    void setSecond(double value);

    bool Init(double f, double s);
    void Read();
    void Display() const;

    bool rangeCheck(double number) const;

    FloatRange& operator=(const FloatRange& other);
    operator string() const; 

    friend ostream& operator << (ostream& out, const FloatRange& obj);
    friend istream& operator >>( istream& in, FloatRange& obj);
};

FloatRange makeFloatRange(double f, double s);

#endif