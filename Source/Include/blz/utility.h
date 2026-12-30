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
constexpr T&& forward(typename _remove_reference<T>::type& x) noexcept { return static_cast<T&&>(x); }
}
