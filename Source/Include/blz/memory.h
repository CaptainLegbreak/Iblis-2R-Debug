#pragma once
// Making, moving and destroying the elements of a container in memory it has already: what blz's containers share.
#include <string.h>
#include <vcruntime_new.h>
#include "blz/iterator.h"
#include "blz/type_traits.h"
#include "bc/allocator.h"

void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0

namespace blz
{
template <class T>
class allocator
{
public:
    allocator() {}
    allocator(const allocator&) {}

    T* allocate(unsigned long long n) { return (T*)bc::AllocatorInstance().Alloc(n * sizeof(T), 16); }
    void deallocate(T* p) { bc::AllocatorInstance().Free(p); }
    unsigned long long max_size() const { return 0x7FFFFFFFFFFFFFFFull / sizeof(T); }
};
template <class T>
bool operator!=(const allocator<T>&, const allocator<T>&) { return false; }

template <class T>
T* addressof(T& x) { return reinterpret_cast<T*>(&const_cast<char&>(reinterpret_cast<const volatile char&>(x))); }

template <class T>
void _destroy(T*, true_type) {}
template <class T>
void _destroy(T* p, false_type) { p->~T(); }
template <class T>
void _destroy(T*, T*, true_type) {}
template <class T>
void _destroy(T* first, T* last, false_type)
{
    for (; first != last; ++first)
        first->~T();
}

template <class T>
void _construct(T* first, T* last)
{
    if constexpr (is_arithmetic<T>::value)
        memset(first, 0, (last - first) * sizeof(T));
    else
        for (; first != last; ++first)
            ::new (first) T();
}

template <class T>
void _copy_construct(T* p, const T& val, true_type) { *p = val; }
template <class T>
void _copy_construct(T* p, const T& val, false_type) { ::new (p) T(val); }
template <class T>
void _move_construct(T* p, T&& val, true_type) { *p = val; }
template <class T>
void _move_construct(T* p, T&& val, false_type) { ::new (p) T(blz::move(val)); }

template <class I, class T>
T* _uninitialized_copy(I first, I last, T* result, true_type)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class I, class T>
T* _uninitialized_copy(I first, I last, T* result, false_type)
{
    for (; first != last; ++result, ++first)
        ::new (blz::addressof(*result)) T(*first);
    return result;
}
// What is read through a const pointer is copied in one go, and so are characters.
template <class T>
T* _uninitialized_copy(const T* first, const T* last, T* result, true_type)
{
    long long n = last - first;
    memcpy(result, first, n * sizeof(T));
    return result + n;
}
inline char* _uninitialized_copy(char* first, char* last, char* result, true_type)
{
    long long n = last - first;
    memcpy(result, first, n);
    return result + n;
}
template <class T>
T* _uninitialized_move(T* first, T* last, T* result, true_type)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class T>
T* _uninitialized_move(T* first, T* last, T* result, false_type)
{
    for (; first != last; ++result, ++first)
        ::new (blz::addressof(*result)) T(blz::move(*first));
    return result;
}

template <class I, class T>
void _uninitialized_fill(I first, I last, const T& value)
{
    for (; first != last; ++first)
        _copy_construct(blz::addressof(*first), value, is_trivially_copy_constructible<T>());
}
template <class I, class N, class T>
I fill_n(I first, N n, const T& value)
{
    for (; n > 0; --n, ++first)
        *first = value;
    return first;
}
template <class I, class T>
void _fill(I first, I last, const T& value, random_access_iterator_tag) { fill_n(first, last - first, value); }
template <class I, class T>
void fill(I first, I last, const T& value)
{
    _fill(first, last, value, typename iterator_traits<I>::iterator_category());
}

template <class T>
T* copy(const T* first, const T* last, T* result)
{
    if constexpr (is_trivially_copy_assignable<T>::value)
    {
        long long size = last - first;
        memcpy(result, first, size * sizeof(T));
        return result + size;
    }
    else
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
}
inline char* copy(const char* first, const char* last, char* result)
{
    long long size = last - first;
    memcpy(result, first, size);
    return result + size;
}
template <class T>
T* move(T* first, T* last, T* result)
{
    if constexpr (is_trivially_copy_assignable<T>::value)
    {
        long long size = last - first;
        memcpy(result, first, size * sizeof(T));
        return result + size;
    }
    else
    {
        for (; first != last; ++result, ++first)
            *result = blz::move(*first);
        return result;
    }
}
template <class T>
T* move_backward(T* first, T* last, T* result)
{
    while (first != last)
        *--result = blz::move(*--last);
    return result;
}
}
