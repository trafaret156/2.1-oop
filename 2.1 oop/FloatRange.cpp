#include "FloatRange.h"
#include <iostream>
#include <sstream>
using namespace std;
FloatRange::FloatRange() : first(0), second(1) {}

FloatRange::FloatRange(double f, double s) {
    if (!Init(f, s)) {
        cerr << "Error: Invalid boundaries (first must be < second)!" << endl;
        exit(1);
    }
}

FloatRange::FloatRange(const FloatRange& other) : first(other.first), second(other.second) {}

void FloatRange::setFirst(double value) {
    if (value < second) first = value;
    else { cerr << "Validation Error: first < second violated!"; exit(1); }
}

void FloatRange::setSecond(double value) {
    if (value > first) second = value;
    else { cerr << "Validation Error: second > first violated!"; exit(1); }
}

bool FloatRange::Init(double f, double s) {
    if (f < s) {
        first = f;
        second = s;
        return true;
    }
    return false;
}

void FloatRange::Read() {
    double f, s;
    do {
        cout << "Enter lower bound (first): "; cin >> f;
        cout << "Enter upper bound (second): "; cin >> s;
        if (f >= s) std::cout << "Error! Try again (ensure first < second)." << endl;
    } while (!Init(f, s));
}

void FloatRange::Display() const {
    cout << "Range: [" << first << ", " << second << "]" << endl;
}

bool FloatRange::rangeCheck(double number) const {
    return (number >= first && number <= second);
}

FloatRange& FloatRange::operator=(const FloatRange& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

ostream& operator << ( ostream& out, const FloatRange& obj) {
    out << "[" << obj.first << ", " << obj.second << "]";
    return out;
}

istream& operator >> ( istream& in, FloatRange& obj) {
    double f, s;
    in >> f >> s;
    if (!obj.Init(f, s)) {
        cerr << "Invalid input! Resetting to default [0, 1]." << endl;
        obj.Init(0, 1);
    }
    return in;
}

FloatRange::operator string() const {
    stringstream ss;
    ss << "Range: " << first << " to " << second;
    return ss.str();
}

FloatRange makeFloatRange(double f, double s) {
    return FloatRange(f, s);
}