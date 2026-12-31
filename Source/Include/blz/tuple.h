#pragma once
// blz::tuple, as far as blz::bind needs it.
#include "blz/utility.h"

namespace blz
{
template <class T, unsigned long long... I> struct _index_sequence { typedef index_sequence<I...> type; };
template <unsigned long long N> using make_index_sequence = typename __make_integer_seq<_index_sequence, unsigned long long, N>::type;

template <> class tuple<> {};
template <class T, class... Rest>
class tuple<T, Rest...> : public tuple<Rest...>
{
public:
    tuple(const tuple&) = default;
    tuple(tuple&&) = default;
    explicit tuple(const T& value, const Rest&... rest) : tuple<Rest...>(rest...), m_value(value) {}
    template <class U, class... Us>
    explicit tuple(U&& value, Us&&... rest) : tuple<Rest...>(blz::forward<Us>(rest)...), m_value(blz::forward<U>(value)) {}

    T m_value;
};

template <unsigned long long N, class... Ts> struct _tuple_part;
template <class T, class... Rest> struct _tuple_part<0, T, Rest...> { typedef tuple<T, Rest...> part; typedef T type; };
template <unsigned long long N, class T, class... Rest> struct _tuple_part<N, T, Rest...> : _tuple_part<N - 1, Rest...> {};
template <unsigned long long N, class... Ts>
typename _tuple_part<N, Ts...>::type& get(tuple<Ts...>& x) { return static_cast<typename _tuple_part<N, Ts...>::part&>(x).m_value; }

template <unsigned long long N, class... Ts>
typename _tuple_part<N, Ts...>::type&& get(tuple<Ts...>&& x) { return static_cast<typename _tuple_part<N, Ts...>::type&&>(static_cast<typename _tuple_part<N, Ts...>::part&>(x).m_value); }

template <class... Ts>
tuple<Ts&&...> forward_as_tuple(Ts&&... values) { return tuple<Ts&&...>(blz::forward<Ts>(values)...); }

// pair's piecewise constructors: each member made from the parts of its own tuple
template <class T1, class T2>
template <class... Args1, class... Args2>
pair<T1, T2>::pair(piecewise_construct_t, tuple<Args1...> args1, tuple<Args2...> args2)
    : pair(make_index_sequence<sizeof...(Args1)>(), make_index_sequence<sizeof...(Args2)>(), args1, args2)
{
    if (0)
        _unused(args1);
    if (0)
        _unused(args2);
}
template <class T1, class T2>
template <unsigned long long... I1, unsigned long long... I2, class... Args1, class... Args2>
pair<T1, T2>::pair(index_sequence<I1...>, index_sequence<I2...>, tuple<Args1...>& args1, tuple<Args2...>& args2)
    : first(blz::forward<Args1>(get<I1>(args1))...), second(blz::forward<Args2>(get<I2>(args2))...)
{
    if (0)
        _unused(args1);
    if (0)
        _unused(args2);
}
}
