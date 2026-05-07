#include "Date.h"

int Date::counter = 0;
int Date::Triad::counter = 0;

Date::Triad::Triad() : first(0), second(0), third(0) { counter++; }
Date::Triad::Triad(int f, int s, int t) : first(f), second(s), third(t) { counter++; }
Date::Triad::Triad(const Triad& other) : first(other.first), second(other.second), third(other.third) { counter++; }
Date::Triad::~Triad() { counter--; }

Date::Triad& Date::Triad::operator=(const Triad& other) {
    first = other.first; second = other.second; third = other.third;
    return *this;
}

Date::Triad::operator string() const {
    stringstream ss;
    ss << first << "." << second << "." << third;
    return ss.str();
}

Date::Triad& Date::Triad::operator++() { ++first; ++second; ++third; return *this; }
Date::Triad& Date::Triad::operator--() { --first; --second; --third; return *this; }
Date::Triad Date::Triad::operator++(int) { Triad t(*this); ++(*this); return t; }
Date::Triad Date::Triad::operator--(int) { Triad t(*this); --(*this); return t; }

bool operator>(const Date::Triad& t1, const Date::Triad& t2) {
    if (t1.first > t2.first) return true;
    if (t1.first == t2.first && t1.second > t2.second) return true;
    if (t1.first == t2.first && t1.second == t2.second && t1.third > t2.third) return true;
    return false;
}
bool operator<(const Date::Triad& t1, const Date::Triad& t2) { return t2 > t1; }
bool operator==(const Date::Triad& t1, const Date::Triad& t2) {
    return t1.first == t2.first && t1.second == t2.second && t1.third == t2.third;
}
bool operator!=(const Date::Triad& t1, const Date::Triad& t2) { return !(t1 == t2); }

ostream& operator<<(ostream& out, const Date::Triad& t) { return out << string(t); }
istream& operator>>(istream& in, Date::Triad& t) {
    cout << "¬вед≥ть 3 числа: "; in >> t.first >> t.second >> t.third;
    return in;
}
int Date::Triad::getCounter() { return counter; }

Date::Date() : triad(0, 0, 0) { counter++; }
Date::Date(int y, int m, int d) : triad(y, m, d) { counter++; }
Date::Date(const Date& other) : triad(other.triad) { counter++; }
Date::~Date() { counter--; }

Date& Date::operator=(const Date& other) { triad = other.triad; return *this; }
Date::operator string() const { return string(triad); }

Date& Date::operator++() { ++triad; return *this; }
Date& Date::operator--() { --triad; return *this; }
Date Date::operator++(int) { Date t(*this); ++triad; return t; }
Date Date::operator--(int) { Date t(*this); --triad; return t; }

bool operator>(const Date& d1, const Date& d2) { return d1.triad > d2.triad; }
bool operator<(const Date& d1, const Date& d2) { return d1.triad < d2.triad; }
bool operator==(const Date& d1, const Date& d2) { return d1.triad == d2.triad; }

ostream& operator<<(ostream& out, const Date& d) { return out << string(d); }
istream& operator>>(istream& in, Date& d) { return in >> d.triad; }
int Date::getCounter() { return counter; }