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

template <class T>
void swap(T& a, T& b)
{
    T t = blz::move(a);
    a = blz::move(b);
    b = blz::move(t);
}

template <class T>
void _unused(T&) {}

template <unsigned long long... I> struct index_sequence {};
template <class... Ts> class tuple;
struct piecewise_construct_t {};
extern const piecewise_construct_t piecewise_construct;   // 0x0000000145BDCC78

template <class T1, class T2>
struct pair
{
    pair() : first(), second() {}
    // both in blz/tuple.h
    template <class... Args1, class... Args2>
    pair(piecewise_construct_t, tuple<Args1...> args1, tuple<Args2...> args2);
    template <unsigned long long... I1, unsigned long long... I2, class... Args1, class... Args2>
    pair(index_sequence<I1...>, index_sequence<I2...>, tuple<Args1...>& args1, tuple<Args2...>& args2);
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
