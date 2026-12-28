#pragma once
// What the game's inline functions use of Blizzard's own vector (blz 3.11.4, include/blz/vector.h): the elements, how many, and the checked
// operator[]. Every instance has addresses of its own: give them with `// 0x<VA> instance:vector<T>::size` lines beside the type.
#include "D2Assert.h"

bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0

// an assert whose report gets the two values
#define BLZ_VECTOR_ASSERT_INDEX() \
    ((void)((n < m_size) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "n", "Assertion Failed", "BC_ASSERT: n < m_size", true }; \
        return sub_0000000140334FE0(&site, n, m_size); }() && (__debugbreak(), 0))))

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
    const T& operator[](unsigned long long n) const
    {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BLZ_VECTOR_ASSERT_INDEX();
        return m_data[n];
    }
};
}
#undef BLZ_VECTOR_ASSERT_INDEX
