#include <iostream>
#include "vector2.4.2.h"

using namespace std;

#pragma pack(push, 1)
class VectorPacked {
    int* data;
    int size;
    int count;
};
#pragma pack(pop)

int main() {
    cout << "Size of Vector: " << sizeof(Vector) << " bytes" << endl;
    cout << "Size of Vector (packed): " << sizeof(VectorPacked) << " bytes" << endl;

    Vector v1;
    cout << "Vector 1" << endl;
    cin >> v1;
    cout << "v1: " << v1 << endl;

    Vector v2(v1);
    cout << "v2 (copy): " << v2 << endl;

    cout << "Norm of v1: " << v1.norm() << endl;

    ++v1;
    cout << "After prefix ++v1: " << v1 << endl;

    v2--;
    cout << "After postfix v2--: " << v2 << endl;

    Vector v3 = v1 + v2;
    cout << "v3 = v1 + v2: " << v3 << endl;

    if (v1 == v2) {
        cout << "v1 is equal to v2" << endl;
    }
    else {
        cout << "v1 is not equal to v2" << endl;
    }

    try {
        if (v3.getCount() > 0) {
            cout << "v3[0] = " << v3[0] << endl;
        }
    }
    catch (const exception& e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}