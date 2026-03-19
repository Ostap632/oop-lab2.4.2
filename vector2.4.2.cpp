#include "vector2.4.2.h"
#include <sstream>
#include <cmath>
#include <stdexcept>

Vector::Vector() : size(MAX_SIZE), count(0) {
    data = new int[size];
}

Vector::Vector(int c) : size(MAX_SIZE), count(c) {
    if (count > size) count = size;
    data = new int[size];
    for (int i = 0; i < count; ++i) {
        data[i] = 0;
    }
}

Vector::Vector(const Vector& other) : size(other.size), count(other.count) {
    data = new int[size];
    for (int i = 0; i < count; ++i) {
        data[i] = other.data[i];
    }
}

Vector::~Vector() {
    delete[] data;
}

int Vector::getSize() const {
    return size;
}

int Vector::getCount() const {
    return count;
}

Vector& Vector::operator=(const Vector& other) {
    if (this != &other) {
        delete[] data;
        size = other.size;
        count = other.count;
        data = new int[size];
        for (int i = 0; i < count; ++i) {
            data[i] = other.data[i];
        }
    }
    return *this;
}

int& Vector::operator[](int index) {
    if (index < 0 || index >= count) {
        throw out_of_range("Index out of range");
    }
    return data[index];
}

const int& Vector::operator[](int index) const {
    if (index < 0 || index >= count) {
        throw out_of_range("Index out of range");
    }
    return data[index];
}

Vector::operator string() const {
    stringstream ss;
    ss << "[";
    for (int i = 0; i < count; ++i) {
        ss << data[i];
        if (i < count - 1) {
            ss << ", ";
        }
    }
    ss << "]";
    return ss.str();
}

Vector& Vector::operator++() {
    for (int i = 0; i < count; ++i) {
        ++data[i];
    }
    return *this;
}

Vector Vector::operator++(int) {
    Vector temp(*this);
    for (int i = 0; i < count; ++i) {
        data[i]++;
    }
    return temp;
}

Vector& Vector::operator--() {
    for (int i = 0; i < count; ++i) {
        --data[i];
    }
    return *this;
}

Vector Vector::operator--(int) {
    Vector temp(*this);
    for (int i = 0; i < count; ++i) {
        data[i]--;
    }
    return temp;
}

Vector operator+(const Vector& v1, const Vector& v2) {
    int maxCount = (v1.count > v2.count) ? v1.count : v2.count;
    Vector result(maxCount);
    for (int i = 0; i < maxCount; ++i) {
        int val1 = (i < v1.count) ? v1.data[i] : 0;
        int val2 = (i < v2.count) ? v2.data[i] : 0;
        result.data[i] = val1 + val2;
    }
    return result;
}

bool operator==(const Vector& v1, const Vector& v2) {
    if (v1.count != v2.count) return false;
    for (int i = 0; i < v1.count; ++i) {
        if (v1.data[i] != v2.data[i]) return false;
    }
    return true;
}

bool operator!=(const Vector& v1, const Vector& v2) {
    return !(v1 == v2);
}

istream& operator>>(istream& in, Vector& v) {
    cout << "Count: ";
    in >> v.count;
    if (v.count > v.size) v.count = v.size;
    for (int i = 0; i < v.count; ++i) {
        cout << "Element " << i << ": ";
        in >> v.data[i];
    }
    return in;
}

ostream& operator<<(ostream& out, const Vector& v) {
    out << string(v);
    return out;
}

int Vector::norm() const {
    if (count == 0) return 0;
    int min_val = data[0];
    int max_val = data[0];
    for (int i = 1; i < count; ++i) {
        if (data[i] < min_val) min_val = data[i];
        if (data[i] > max_val) max_val = data[i];
    }
    return abs(max_val - min_val);
}