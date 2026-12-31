#pragma once
// The parts of <blz/algorithm.h> that the program's functions prove.
#include "blz/iterator.h"

namespace blz
{
template <class I, class O, class F>
O transform(I first, I last, O result, F op)
{
    for (; first != last; ++result, ++first)
        *result = op(*first);
    return result;
}
}
