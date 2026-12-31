#pragma once
namespace blz
{
// what <utility> has; the header itself brings in too much for some files
template <class T> struct _remove_reference { typedef T type; };
template <class T> struct _remove_reference<T&> { typedef T type; };
template <class T> struct _remove_reference<T&&> { typedef T type; };
template <class T>
constexpr typename _remove_reference<T>::type&& move(T&& x) noexcept { return static_cast<typename _remove_reference<T>::type&&>(x); }
template <class T>
T* addressof(T& x) { return reinterpret_cast<T*>(&const_cast<char&>(reinterpret_cast<const volatile char&>(x))); }
template <class T>
constexpr T&& forward(typename _remove_reference<T>::type& x) noexcept { return static_cast<T&&>(x); }

template <class T1, class T2>
struct pair
{
    pair() : first(), second() {}
    pair(const pair& x) = default;
    pair& operator=(const pair& x) = default;
    pair& operator=(pair&& x)
    {
        first = blz::forward<T1>(x.first);
        second = blz::forward<T2>(x.second);
        return *this;
    }

    T1 first;
    T2 second;
};
}
