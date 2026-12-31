#pragma once
// blz::tuple, as far as blz::bind needs it.
#include "blz/utility.h"

namespace blz
{
template <unsigned long long... I> struct index_sequence {};
template <class T, unsigned long long... I> struct _index_sequence { typedef index_sequence<I...> type; };
template <unsigned long long N> using make_index_sequence = typename __make_integer_seq<_index_sequence, unsigned long long, N>::type;

template <class... Ts> class tuple;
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

template <class... Ts>
tuple<Ts&&...> forward_as_tuple(Ts&&... values) { return tuple<Ts&&...>(blz::forward<Ts>(values)...); }
}
