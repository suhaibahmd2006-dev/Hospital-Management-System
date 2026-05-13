#ifndef WARD_H
#define WARD_H
template <class T>
class Ward {
    T* list;
    int size;
public:
    Ward(int s = 10) : size(s) { list = new T[s]; }
    ~Ward() { delete[] list; }
    T& operator[](int i) { return list[i]; }
};
#endif