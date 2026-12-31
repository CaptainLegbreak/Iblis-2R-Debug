#pragma once
// blz::function (blz 3.11.4, func_poly.h): the standard library's std::function, on top of bc's callable.
#include "bc/function.h"
#include "blz/type_traits.h"
#include "blz/utility.h"

namespace blz
{
template <class F> bool _is_null_function(const F&) { return false; }

template <class Signature>
class function;
template <class R, class... Args>
class function<R(Args...)>
{
public:
    function() : m_func() {}
    function(decltype(nullptr)) : m_func(nullptr) {}
    function(const function& x) : m_func(x.m_func) {}
    function(function&& x) : m_func(blz::move(x.m_func)) {}
    template <class R2, class... Args2>
    function(R2 (*f)(Args2...))
    {
        if (f != nullptr)
            m_func = f;
    }
    template <class F>
    function(F f)
    {
        if (!_is_null_function(f))
            m_func = blz::move(f);
    }
    ~function() = default;
    function& operator=(const function& x)
    {
        m_func = x.m_func;
        return *this;
    }
    function& operator=(function&& x)
    {
        m_func = blz::move(x.m_func);
        return *this;
    }
    template <class R2, class... Args2>
    function& operator=(R2 (*f)(Args2...))
    {
        if (f != nullptr)
            m_func = f;
        else
            m_func = nullptr;
        return *this;
    }
    template <class F, typename = typename _enable_if<!__is_base_of(function, typename bcDecay<F>::type)>::type>
    function& operator=(F&& f)
    {
        function(blz::forward<F>(f)).swap(*this);
        return *this;
    }
    void swap(function& x) { blz::swap(m_func, x.m_func); }
    explicit operator bool() const { return (bool)m_func; }
    R operator()(Args... args) const
    {
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
        BC_ASSERT(m_func.Impl());
        return m_func.Impl()->Call(blz::forward<Args>(args)...);
    }

private:
    bcFunction<R(Args...), 4> m_func;       // 0x00
};
template <class R, class... Args>
bool operator==(const function<R(Args...)>& f, decltype(nullptr)) { return !f; }
}
