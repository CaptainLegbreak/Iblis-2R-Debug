#pragma once
// blz::array, a fixed number of elements (blz 3.11.4). The bodies are written as far as the program's functions prove them.
#include "bc/assert.h"

namespace blz
{
template <class T, unsigned long long N>
struct array
{
    T m_elements[N];                        // 0x00

    T& operator[](unsigned long long n)
    {
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
        BC_ASSERT(n < N, n, N);
        return m_elements[n];
    }
    const T& operator[](unsigned long long n) const
    {
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
        BC_ASSERT(n < N, n, N);
        return m_elements[n];
    }
    unsigned long long size() const { return N; }
};
}
