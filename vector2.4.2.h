#pragma once
#include <iostream>
#include <string>

using namespace std;

const int MAX_SIZE = 100;

class Vector {
    int* data;
    int size;
    int count;

public:
    Vector();
    Vector(int c);
    Vector(const Vector& other);
    ~Vector();

    int getSize() const;
    int getCount() const;

    Vector& operator=(const Vector& other);

    int& operator[](int index);
    const int& operator[](int index) const;

    operator string() const;

    Vector& operator++();
    Vector operator++(int);
    Vector& operator--();
    Vector operator--(int);

    friend Vector operator+(const Vector& v1, const Vector& v2);
    friend bool operator==(const Vector& v1, const Vector& v2);
    friend bool operator!=(const Vector& v1, const Vector& v2);

    friend istream& operator>>(istream& in, Vector& v);
    friend ostream& operator<<(ostream& out, const Vector& v);

    int norm() const;
};