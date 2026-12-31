#pragma once
// The few traits the containers choose by. The compiler answers them; the names are Blizzard's (refs/w3r/types/blz.h).
namespace blz
{
template <class T, T v> struct integral_constant { static constexpr T value = v; };
typedef integral_constant<bool, true> true_type;
typedef integral_constant<bool, false> false_type;

// Room for one object.
template <unsigned long long Align> struct _align_type;
template <> struct _align_type<1> { typedef char type; };
template <> struct _align_type<2> { typedef short type; };
template <> struct _align_type<4> { typedef int type; };
template <> struct _align_type<8> { typedef double type; };
template <unsigned long long Size, unsigned long long Align>
struct aligned_storage
{
    union type
    {
        char data[Size];
        typename _align_type<Align>::type _align;
    };
};

template <bool B> struct _enable_if {};
template <> struct _enable_if<true> { typedef void type; };

template <class T> struct is_arithmetic : false_type {};
template <> struct is_arithmetic<bool> : true_type {};
template <> struct is_arithmetic<char> : true_type {};
template <> struct is_arithmetic<signed char> : true_type {};
template <> struct is_arithmetic<unsigned char> : true_type {};
template <> struct is_arithmetic<wchar_t> : true_type {};
template <> struct is_arithmetic<short> : true_type {};
template <> struct is_arithmetic<unsigned short> : true_type {};
template <> struct is_arithmetic<int> : true_type {};
template <> struct is_arithmetic<unsigned int> : true_type {};
template <> struct is_arithmetic<long> : true_type {};
template <> struct is_arithmetic<unsigned long> : true_type {};
template <> struct is_arithmetic<long long> : true_type {};
template <> struct is_arithmetic<unsigned long long> : true_type {};
template <> struct is_arithmetic<float> : true_type {};
template <> struct is_arithmetic<double> : true_type {};

template <class T> struct is_trivially_destructible : integral_constant<bool, __is_trivially_destructible(T)> {};
template <class T> struct is_trivially_copy_constructible : integral_constant<bool, __is_trivially_constructible(T, const T&)> {};
template <class T> struct is_trivially_move_constructible : integral_constant<bool, __is_trivially_constructible(T, T&&)> {};
template <class T> struct is_trivially_copy_assignable : integral_constant<bool, __is_trivially_assignable(T&, const T&)> {};
}
