#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Date {
public:
    class Triad {
    private:
        int first, second, third;
        static int counter; // Статичний лічильник внутрішнього класу

    public:
        Triad();
        Triad(int f, int s, int t);
        Triad(const Triad& other);
        ~Triad();

        int getFirst() const { return first; }
        void setFirst(int v) { first = v; }
        int getSecond() const { return second; }
        void setSecond(int v) { second = v; }
        int getThird() const { return third; }
        void setThird(int v) { third = v; }

        Triad& operator=(const Triad& other);

        operator string() const;

        Triad& operator++();    
        Triad& operator--();   
        Triad operator++(int);  
        Triad operator--(int);  

      
        friend bool operator>(const Triad& t1, const Triad& t2);
        friend bool operator<(const Triad& t1, const Triad& t2);
        friend bool operator==(const Triad& t1, const Triad& t2);
        friend bool operator!=(const Triad& t1, const Triad& t2);
        friend bool operator>=(const Triad& t1, const Triad& t2);
        friend bool operator<=(const Triad& t1, const Triad& t2);

        friend ostream& operator<<(ostream& out, const Triad& t);
        friend istream& operator>>(istream& in, Triad& t);

        static int getCounter();
    };

private:
    Triad triad;
    static int counter; 

public:

    Date();
    Date(int year, int month, int day);
    Date(const Date& other);
    ~Date();

    Date& operator=(const Date& other);
    operator string() const;

    Date& operator++();
    Date& operator--();
    Date operator++(int);
    Date operator--(int);

    friend bool operator>(const Date& d1, const Date& d2);
    friend bool operator<(const Date& d1, const Date& d2);
    friend bool operator==(const Date& d1, const Date& d2);

    friend ostream& operator<<(ostream& out, const Date& d);
    friend istream& operator>>(istream& in, Date& d);

    static int getCounter();
};