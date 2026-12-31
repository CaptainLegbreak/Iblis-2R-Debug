#pragma once
// bcMove and bcForward (Warcraft III's symbols name them), and what they need.
template <class T> struct bcRemoveReference { typedef T type; };
template <class T> struct bcRemoveReference<T&> { typedef T type; };
template <class T> struct bcRemoveReference<T&&> { typedef T type; };
template <class T> struct bcDecay { typedef typename bcRemoveReference<T>::type type; };     // what a T is stored as
template <class R, class... Args> struct bcDecay<R(&)(Args...)> { typedef R (*type)(Args...); };
template <class T>
constexpr typename bcRemoveReference<T>::type&& bcMove(T&& x) noexcept { return static_cast<typename bcRemoveReference<T>::type&&>(x); }
template <class T>
constexpr T&& bcForward(typename bcRemoveReference<T>::type& x) noexcept { return static_cast<T&&>(x); }

// Calls f when it goes out of scope, unless it is dismissed.
template <class F>
class bcScopeGuard
{
public:
    bcScopeGuard(F&& f) : f(bcMove(f)), active(true) {}
    ~bcScopeGuard()
    {
        if (active)
            f();
    }
    void Dismiss() { active = false; }

    F f;                                    // 0x00
    bool active;
};
template <class F>
bcScopeGuard<F> bcMakeScopeGuard(F&& f) { return bcScopeGuard<F>(bcForward<F>(f)); }
