#pragma once
// blz::bind: a callable together with the arguments it is called with. The names are those of Warcraft III's Debug symbols (blz 3.12.4).
// Placeholders, reference wrappers and nested binds aren't written: this program's sources don't need them yet.
#include "blz/tuple.h"
#include "blz/utility.h"

namespace blz
{
template <class F, class... Args>
decltype(auto) invoke(F&& f, Args&&... args) { return static_cast<F&&>(f)(blz::forward<Args>(args)...); }

template <class T, class Tuple, bool IsReferenceWrapper, bool IsBind, bool IsPlaceholder>
struct _selected_arg;
template <class T, class Tuple>
struct _selected_arg<T, Tuple, false, false, false>
{
    static T& get(T& arg, Tuple&) { return arg; }
};
template <class T, class Tuple>
T& _get_selected_arg(T& arg, Tuple& args) { return _selected_arg<T, Tuple, false, false, false>::get(arg, args); }

template <class F, class... BoundArgs>
class _bind_object
{
public:
    explicit _bind_object(F&& f, BoundArgs&&... args) : m_func(blz::forward<F>(f)), m_args(blz::forward<BoundArgs>(args)...) {}
    _bind_object(const _bind_object& x) : m_func(x.m_func), m_args(x.m_args) {}
    _bind_object(_bind_object&& x) : m_func(blz::move(x.m_func)), m_args(blz::move(x.m_args)) {}

    template <class... Args>
    decltype(auto) operator()(Args&&... args)
    {
        return _call(make_index_sequence<sizeof...(BoundArgs)>(), blz::forward_as_tuple(blz::forward<Args>(args)...));
    }

private:
    template <unsigned long long... I, class Tuple>
    decltype(auto) _call(index_sequence<I...>, Tuple&& args) { return blz::invoke(m_func, blz::_get_selected_arg(blz::get<I>(m_args), args)...); }

    typename _remove_reference<F>::type m_func;
    tuple<typename _remove_reference<BoundArgs>::type...> m_args;
};
template <class F, class... Args>
_bind_object<F, Args...> bind(F&& f, Args&&... args) { return _bind_object<F, Args...>(blz::forward<F>(f), blz::forward<Args>(args)...); }
}
