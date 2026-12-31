#pragma once
// The parts of <blz/algorithm.h> that the program's functions prove.
#include "blz/iterator.h"

namespace blz
{
template <class I, class F>
F for_each(I first, I last, F f)
{
    for (; first != last; ++first)
        f(*first);
    return f;
}
struct _less
{
    template <class T, class U>
    bool operator()(const T& a, const U& b) const { return a < b; }
};
// The first element of a sorted range that isn't less than value.
template <class I, class T, class Compare>
I lower_bound(I first, I last, const T& value, Compare comp)
{
    while (first != last)
    {
        I middle = first;
        advance(middle, blz::distance(first, last) / 2);
        if (comp(*middle, value))
        {
            first = middle;
            ++first;
        }
        else
            last = middle;
    }
    return first;
}
template <class I, class T>
I lower_bound(I first, I last, const T& value) { return blz::lower_bound(first, last, value, _less()); }
template <class I, class T>
I find(I first, I last, const T& value)
{
    for (; first != last; ++first)
    {
        if (*first == value)
            break;
    }
    return first;
}
template <class I, class O, class F>
O transform(I first, I last, O result, F op)
{
    for (; first != last; ++result, ++first)
        *result = op(*first);
    return result;
}
}
