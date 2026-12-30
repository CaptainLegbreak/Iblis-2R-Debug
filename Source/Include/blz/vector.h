#pragma once
// What the game's inline functions use of Blizzard's own vector (blz 3.11.4, include/blz/vector.h): the elements, how many, and the checked
// operator[]. Every instance has addresses of its own: give them with `// 0x<VA> instance:vector<T>::size` lines beside the type.
#include "bc/assert.h"

// bcErrorRecord::operator()<unsigned __int64, unsigned __int64>, for the asserts whose captures are written out
bool sub_0000000140334FE0(bcErrorRecord*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0


namespace blz
{
template <class T>
struct vector
{
    T* m_data;                              // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity;          // 0x10

    unsigned long long size() const { return m_size; }
    // one body in Debug under several addresses: the const and the plain ones
    T* data() const { return m_data; }
    T* begin() const { return m_data; }
    T* cbegin() const { return m_data; }
    T* cdata() const { return m_data; }
    T* end() const { return m_data + m_size; }
    bool empty() const { return m_size == 0; }
    T& back() const { return m_data[m_size - 1]; }
    // declared only; the names are the standard library's, read from what the functions do
    vector();
    vector(const vector&) = default;
    ~vector();
    vector& operator=(vector&& other);
    void clear();
    void shrink_to_fit();
    T& operator[](unsigned long long n) const
    {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n < m_size, n, m_size);
        return m_data[n];
    }
};

// A vector with room for N elements inside; it takes memory of its own only beyond that. The name is ours, after Fog's fixed_vector.h.
template <class T, unsigned long long N>
struct fixed_vector : vector<T>
{
    alignas(8) unsigned char aRoom[N * sizeof(T)]; // 0x18

    fixed_vector();
    ~fixed_vector();
};
}
