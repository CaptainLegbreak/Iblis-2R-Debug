#pragma once
// blz::optional: a value that may be missing. The file, the lines of the asserts and the name m_init are the program's; the rest is read from the code.
#include <vcruntime_new.h>
#include "bc/assert.h"
#include "blz/type_traits.h"
#include "blz/utility.h"

namespace blz
{
// blz's own header must have `constexpr nullopt_t nullopt{};`: every file of the program has a copy of its own. Each copy is one byte with other
// constants right behind it, which match.py can't tell apart, so a file that uses it declares its copy with the address: `namespace blz { extern const nullopt_t nullopt; }`.
struct nullopt_t {};
extern const nullopt_t nullopt;

template <class T>
class optional
{
public:
    optional() : m_init(false) {}
    optional(nullopt_t) : m_init(false) {}
    optional(const optional& x) : m_init(x.m_init)
    {
        if (m_init)
        {
            const T& val = reinterpret_cast<const T&>(x.m_data);
            ::new (&m_data) T(val);
        }
    }
    optional(optional&& x) : m_init(x.m_init)
    {
        if (m_init)
        {
            T& val = reinterpret_cast<T&>(x.m_data);
            ::new (&m_data) T(blz::move(val));
        }
    }
    optional(const T& val) : m_init(true) { ::new (&m_data) T(val); }
    optional(T&& val) : m_init(true) { ::new (&m_data) T(blz::move(val)); }
    ~optional() { reset(); }

    optional& operator=(const optional& x)
    {
        optional(x).swap(*this);
        return *this;
    }
    optional& operator=(optional&& x)
    {
        optional(blz::move(x)).swap(*this);
        return *this;
    }
    template <class U>
    optional& operator=(U&& val)
    {
        optional(blz::forward<U>(val)).swap(*this);
        return *this;
    }

    template <class... Args>
    T& emplace(Args&&... args)
    {
        reset();
        ::new (&m_data) T(blz::forward<Args>(args)...);
        m_init = true;
        return **this;
    }

    void swap(optional& x)
    {
        T& a = reinterpret_cast<T&>(m_data);
        T& b = reinterpret_cast<T&>(x.m_data);
        if (m_init && x.m_init)
            blz::swap(a, b);
        else if (m_init)
        {
            ::new (&b) T(blz::move(a));
            x.m_init = true;
            reset();
        }
        else if (x.m_init)
        {
            ::new (&a) T(blz::move(b));
            m_init = true;
            x.reset();
        }
    }

    void reset()
    {
        if (m_init && !is_trivially_destructible<T>::value)
        {
            T& val = reinterpret_cast<T&>(m_data);
            val.~T();
        }
        m_init = false;
    }

    explicit operator bool() const { return m_init; }
    bool has_value() const { return m_init; }

#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    const T* operator->() const
    {
        BC_ASSERT(m_init);
        const T& val = reinterpret_cast<const T&>(m_data);
        return &val;
    }
#line 226
    T* operator->()
    {
        BC_ASSERT(m_init);
        T& val = reinterpret_cast<T&>(m_data);
        return &val;
    }
#line 234
    const T& operator*() const&
    {
        BC_ASSERT(m_init);
        const T& val = reinterpret_cast<const T&>(m_data);
        return val;
    }
#line 241
    T& operator*() &
    {
        BC_ASSERT(m_init);
        T& val = reinterpret_cast<T&>(m_data);
        return val;
    }
#line 248
    T&& operator*() &&
    {
        BC_ASSERT(m_init);
        T& val = reinterpret_cast<T&>(m_data);
        return blz::move(val);
    }
#line 275
    const T& value() const&
    {
        BC_ASSERT(m_init);
        const T& val = reinterpret_cast<const T&>(m_data);
        return val;
    }
#line 282
    T& value() &
    {
        BC_ASSERT(m_init);
        T& val = reinterpret_cast<T&>(m_data);
        return val;
    }
#line 289
    T&& value() &&
    {
        BC_ASSERT(m_init);
        T& val = reinterpret_cast<T&>(m_data);
        return blz::move(val);
    }

private:
    typename aligned_storage<sizeof(T), alignof(T)>::type m_data;
    bool m_init;
};
}
