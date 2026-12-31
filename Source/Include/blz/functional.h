#pragma once
// blz::bind: a callable together with the arguments it is called with. The names are those of Warcraft III's Debug symbols (blz 3.12.4).
// Reference wrappers and nested binds aren't written: this program's sources don't need them yet.
#include "bc/utility.h"
#include "blz/tuple.h"
#include "blz/utility.h"

namespace blz
{
// a member function: the first argument is the object
template <class R, class C, class... Params, class T, class... Args>
R invoke(R (C::*f)(Params...), T&& object, Args&&... args) { return ((*blz::forward<T>(object)).*f)(blz::forward<Args>(args)...); }
template <class F, class... Args>
decltype(auto) invoke(F&& f, Args&&... args) { return static_cast<F&&>(f)(blz::forward<Args>(args)...); }

// Stand for the arguments of the call: _1 is the first.
namespace placeholders
{
template <int I> struct _impl {};
static const _impl<1> _1;
}
template <class T> struct _is_placeholder { static constexpr bool value = false; };
template <int I> struct _is_placeholder<placeholders::_impl<I>> { static constexpr bool value = true; };
template <int I> struct _is_placeholder<const placeholders::_impl<I>> { static constexpr bool value = true; };

template <class T, class Tuple, bool IsPlaceholder, bool IsReferenceWrapper, bool IsBind>
struct _selected_arg;
template <class T, class Tuple>
struct _selected_arg<T, Tuple, false, false, false>
{
    static T& get(T& arg, Tuple&) { return arg; }
};
template <int I, class Tuple>
struct _selected_arg<const placeholders::_impl<I>, Tuple, true, false, false>
{
    static decltype(auto) get(const placeholders::_impl<I>&, Tuple& args) { return blz::get<I - 1>(args); }
};
template <class T, class Tuple>
decltype(auto) _get_selected_arg(T& arg, Tuple& args) { return _selected_arg<T, Tuple, _is_placeholder<T>::value, false, false>::get(arg, args); }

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
        return _call(make_index_sequence<sizeof...(BoundArgs)>(), blz::forward_as_tuple(args...));
    }

private:
    template <unsigned long long... I, class Tuple>
    decltype(auto) _call(index_sequence<I...>, Tuple&& args) { return blz::invoke(m_func, blz::_get_selected_arg(blz::get<I>(m_args), args)...); }

    typename bcDecay<F>::type m_func;
    tuple<typename _remove_reference<BoundArgs>::type...> m_args;
};
template <class F, class... Args>
_bind_object<F, Args...> bind(F&& f, Args&&... args) { return _bind_object<F, Args...>(blz::forward<F>(f), blz::forward<Args>(args)...); }
}
