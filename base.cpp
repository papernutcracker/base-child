#include <iostream>
using namespace std;

template <typename T1, typename T2>
class base {
protected:
    T1 value1;
    T2 value2;

public:
    base(T1 v1, T2 v2) : value1(v1), value2(v2) {}
    virtual ~base() = default;

    virtual void print() const {
        cout << "base: " << value1 << ", " << value2 << '\n';
    }
};

template <typename T1, typename T2, typename T3, typename T4>
class child : public base<T1, T2> {
protected:
    T3 value3;
    T4 value4;

public:
    child(T1 v1, T2 v2, T3 v3, T4 v4) : base<T1, T2>(v1, v2), value3(v3), value4(v4) {}

    void print() const override {
        cout << "child: " << this->value1 << ", " << this->value2 << ", "
            << value3 << ", " << value4 << '\n';
    }
};

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
class child2 : public child<T1, T2, T3, T4> {
protected:
    T5 value5;
    T6 value6;

public:
    child2(T1 v1, T2 v2, T3 v3, T4 v4, T5 v5, T6 v6)
        : child<T1, T2, T3, T4>(v1, v2, v3, v4), value5(v5), value6(v6) {}

    void print() const override {
        cout << "child2: " << this->value1 << ", " << this->value2 << ", "
            << this->value3 << ", " << this->value4 << ", "
            << value5 << ", " << value6 << '\n';
    }
};

int main() {
    base<int, int> objBase(1, 2);
    objBase.print();

    child<int, int, int, int> objChild(1, 2, 3, 4);
    objChild.print();

    child2<int, int, int, int, int, int> objChild2(1, 2, 3, 4, 5, 6);
    objChild2.print();

    return 0;
}
