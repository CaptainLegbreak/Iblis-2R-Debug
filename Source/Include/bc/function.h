#pragma once
// bc's callable, bcFunction<R(Args...), N> (bc 0.13.9): it holds anything that can be called with Args, up to N + 1 words of it inside itself, bigger
// ones on the heap. The first word is the callable's table of functions, or a pointer to the heap with the lowest bit set. The names are those of
// the bc package in Warcraft III's Debug symbols (refs/w3r/types/bc.h, 1.1.18); the code and the assert lines are this program's.
#include <new>
#include "bc/allocator.h"
#include "bc/assert.h"
#include "bc/utility.h"

#define BC_DEFAULT_ALLOC_ALIGNMENT 16

struct _bcFunctionImplTraits
{
    unsigned long long size;                // 0x00
    unsigned long long align;               // 0x08
    bool isNoThrowMoveConstructible;        // 0x10
};

template <class R, class... Args>
class _bcFunctionImpl
{
public:
    virtual ~_bcFunctionImpl() = default;
    void Destroy() { this->~_bcFunctionImpl(); }
    virtual R Call(Args&&... args) = 0;
    virtual _bcFunctionImplTraits Traits() const = 0;
    virtual _bcFunctionImpl* MoveConstruct(void* p) = 0;

    template <class F> static _bcFunctionImplTraits ImplTraits();
    template <class F> static void ImplConstruct(void* p, F&& f);
};

template <class R, class... Args>
class _bcCopyableFunctionImpl : public _bcFunctionImpl<R, Args...>
{
public:
    virtual _bcCopyableFunctionImpl* CopyConstruct(void* p) const = 0;
    virtual void* GetObject() = 0;

    template <class F> static _bcFunctionImplTraits ImplTraits();
    template <class F> static void ImplConstruct(void* p, F&& f);
};

// A class is stored as a base, so that one without members takes no room; a pointer to a function is a member.
template <class F, bool IsClass = __is_class(F)>
class _bcFunctionObjectStorage
{
public:
    template <class T> _bcFunctionObjectStorage(T&& f) : f(bcForward<T>(f)) {}
    F& Function() { return f; }
    const F& Function() const { return f; }

private:
    F f;
};
template <class F>
class _bcFunctionObjectStorage<F, true> : private F
{
public:
    template <class T> _bcFunctionObjectStorage(T&& f) : F(bcForward<T>(f)) {}
    F& Function() { return *this; }
    const F& Function() const { return *this; }
};

template <class F, class R, class... Args>
class _bcCopyableFunctionObjectImpl : public _bcCopyableFunctionImpl<R, Args...>, private _bcFunctionObjectStorage<F>
{
public:
    template <class T> _bcCopyableFunctionObjectImpl(T&& f) : _bcFunctionObjectStorage<F>(bcForward<T>(f)) {}
    R Call(Args&&... args) override { return this->Function()(bcForward<Args>(args)...); }
    _bcFunctionImplTraits Traits() const override { return { sizeof(*this), alignof(_bcCopyableFunctionObjectImpl), true }; }
    _bcFunctionImpl<R, Args...>* MoveConstruct(void* p) override { return MoveConstructObject(p); }
    _bcCopyableFunctionImpl<R, Args...>* CopyConstruct(void* p) const override { return ::new (p) _bcCopyableFunctionObjectImpl(this->Function()); }
    void* GetObject() override { return &this->Function(); }

private:
    _bcCopyableFunctionObjectImpl* MoveConstructObject(void* p) { return ::new (p) _bcCopyableFunctionObjectImpl(bcMove(this->Function())); }
};

template <class R, class... Args>
template <class F>
_bcFunctionImplTraits _bcCopyableFunctionImpl<R, Args...>::ImplTraits()
{
    typedef _bcCopyableFunctionObjectImpl<typename bcDecay<F>::type, R, Args...> Object;
    _bcFunctionImplTraits traits = { sizeof(Object), alignof(Object), true };
    return traits;
}
template <class R, class... Args>
template <class F>
void _bcCopyableFunctionImpl<R, Args...>::ImplConstruct(void* p, F&& f)
{
    ::new (p) _bcCopyableFunctionObjectImpl<typename bcDecay<F>::type, R, Args...>(bcForward<F>(f));
}

// The same without the copy.
template <class F, class R, class... Args>
class _bcFunctionObjectImpl : public _bcFunctionImpl<R, Args...>, private _bcFunctionObjectStorage<F>
{
public:
    template <class T> _bcFunctionObjectImpl(T&& f) : _bcFunctionObjectStorage<F>(bcForward<T>(f)) {}
    R Call(Args&&... args) override { return this->Function()(bcForward<Args>(args)...); }
    _bcFunctionImplTraits Traits() const override { return { sizeof(*this), alignof(_bcFunctionObjectImpl), true }; }
    _bcFunctionImpl<R, Args...>* MoveConstruct(void* p) override { return MoveConstructObject(p); }

private:
    _bcFunctionObjectImpl* MoveConstructObject(void* p) { return ::new (p) _bcFunctionObjectImpl(bcMove(this->Function())); }
};

template <class R, class... Args>
template <class F>
_bcFunctionImplTraits _bcFunctionImpl<R, Args...>::ImplTraits()
{
    typedef _bcFunctionObjectImpl<typename bcDecay<F>::type, R, Args...> Object;
    _bcFunctionImplTraits traits = { sizeof(Object), alignof(Object), true };
    return traits;
}
template <class R, class... Args>
template <class F>
void _bcFunctionImpl<R, Args...>::ImplConstruct(void* p, F&& f)
{
    ::new (p) _bcFunctionObjectImpl<typename bcDecay<F>::type, R, Args...>(bcForward<F>(f));
}

template <class Derived, class Impl_, unsigned long long N>
class _bcFunctionBase
{
public:
    typedef Impl_ ImplType;

    _bcFunctionBase() { SetPtr(nullptr); }
    _bcFunctionBase(decltype(nullptr)) : _bcFunctionBase() {}
    _bcFunctionBase(const Derived& x) : _bcFunctionBase() { CopyConstruct(x); }
    _bcFunctionBase(Derived&& x) : _bcFunctionBase() { MoveConstructCompatible(bcMove(x)); }
    template <class F>
    _bcFunctionBase(F&& f) : _bcFunctionBase() { Construct(bcForward<F>(f)); }
    ~_bcFunctionBase() { Clear(); }

    explicit operator bool() const { return Impl() != nullptr; }
    ImplType* Impl() const { return (ImplType*)GetPtr(); }

protected:
    template <class F>
    Derived& Assign(F&& f)
    {
        Clear();
        return Construct(bcForward<F>(f));
    }
    Derived& Assign(const Derived& x)
    {
        if (&x == this)
            return Self();
        Clear();
        return CopyConstruct(x);
    }
    Derived& Assign(Derived&& x)
    {
        Clear();
        return MoveConstructCompatible(bcMove(x));
    }
    Derived& CopyConstruct(const Derived& x)
    {
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        BC_ASSERT(Impl() == nullptr);
        const ImplType* ximpl = x.Impl();
        if (!ximpl)
            return Self();
        _bcFunctionImplTraits traits = ximpl->Traits();
        void* p = Alloc(traits.size, traits.align, traits.isNoThrowMoveConstructible);
        auto guard = bcMakeScopeGuard([this]() { Free(); });
        ximpl->CopyConstruct(p);
        guard.Dismiss();
        return Self();
    }
    Derived& MoveConstructCompatible(Derived&& x)
    {
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        BC_ASSERT(Impl() == nullptr);
        ImplType* ximpl = x.Impl();
        if (!ximpl)
            return Self();
        _bcFunctionImplTraits traits = ximpl->Traits();
        if (traits.isNoThrowMoveConstructible && ((traits.size <= sizeof(m_storage) && traits.align <= alignof(unsigned long long)) || !x.IsDynamic()))
        {
            void* p = Alloc(traits.size, traits.align, true);
            ximpl->MoveConstruct(p);
            x.Clear();
        }
        else
        {
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
            BC_ASSERT(x.IsDynamic());
            SetPtr(x.Impl());
            x.SetPtr(nullptr);
        }
        return Self();
    }
    template <class F>
    Derived& Construct(F&& f)
    {
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        BC_ASSERT(Impl() == nullptr);
        _bcFunctionImplTraits traits = ImplType::template ImplTraits<F>();
        void* p = Alloc(traits.size, traits.align, traits.isNoThrowMoveConstructible);
        auto guard = bcMakeScopeGuard([this]() { Free(); });
        ImplType::template ImplConstruct<F>(p, bcForward<F>(f));
        guard.Dismiss();
        return Self();
    }
    void* Alloc(unsigned long long n, unsigned long long align, bool embed)
    {
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        BC_ASSERT_TEXT(align <= BC_DEFAULT_ALLOC_ALIGNMENT, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
        void* p = embed && n <= sizeof(m_storage) && align <= alignof(unsigned long long) ? m_storage : bc::AllocatorInstance().Alloc(n, BC_DEFAULT_ALLOC_ALIGNMENT);
        if (p != m_storage)
            SetPtr(p);
        return p;
    }
    void Free()
    {
        if (IsDynamic())
            bc::AllocatorInstance().Free(GetPtr());
        SetPtr(nullptr);
    }
    void Clear()
    {
        ImplType* impl = Impl();
        if (impl)
        {
            impl->Destroy();
            Free();
        }
    }
    void SetPtr(void* p)
    {
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        BC_ASSERT_TEXT((((unsigned long long)p) & 1) == 0, "(uintptr_t(p) & 1) == 0");
        m_storage[0] = (unsigned long long)p | 1;
    }
    void* GetPtr() const { return IsDynamic() ? (void*)(m_storage[0] & ~1ULL) : (void*)m_storage; }
    bool IsDynamic() const { return (m_storage[0] & 1) != 0; }
    Derived& Self() { return *(Derived*)this; }

    unsigned long long m_storage[N + 1];    // 0x00
};

template <class Signature, unsigned long long N = 4>
class bcFunction;
template <class R, class... Args, unsigned long long N>
class bcFunction<R(Args...), N> : public _bcFunctionBase<bcFunction<R(Args...), N>, _bcCopyableFunctionImpl<R, Args...>, N>
{
    typedef _bcFunctionBase<bcFunction<R(Args...), N>, _bcCopyableFunctionImpl<R, Args...>, N> Base;

public:
    bcFunction() = default;
    bcFunction(decltype(nullptr) p) : Base(p) {}
    bcFunction(const bcFunction& f) : Base(f) {}
    bcFunction(bcFunction& f) : Base((const bcFunction&)f) {}
    bcFunction(bcFunction&& f) : Base(bcMove(f)) {}
    template <class F>
    bcFunction(F&& f) : Base(static_cast<F&&>(f)) {}
    bcFunction& operator=(const bcFunction& f) { return this->Assign(f); }
    bcFunction& operator=(bcFunction&& f) { return this->Assign(bcMove(f)); }
    bcFunction& operator=(decltype(nullptr))
    {
        this->Clear();
        return this->Self();
    }
    template <class F>
    bcFunction& operator=(F&& f)
    {
        this->Clear();
        return this->Construct(bcForward<F>(f));
    }
    ~bcFunction() = default;
    R operator()(Args... args) const { return this->Impl()->Call(bcForward<Args>(args)...); }
};

// One that can only be moved. Warcraft III's symbols don't have it: its name, and _bcFunctionObjectImpl's, are made up.
template <class Signature, unsigned long long N = 4>
class bcUniqueFunction;
template <class R, class... Args, unsigned long long N>
class bcUniqueFunction<R(Args...), N> : public _bcFunctionBase<bcUniqueFunction<R(Args...), N>, _bcFunctionImpl<R, Args...>, N>
{
    typedef _bcFunctionBase<bcUniqueFunction<R(Args...), N>, _bcFunctionImpl<R, Args...>, N> Base;

public:
    bcUniqueFunction() = default;
    bcUniqueFunction(const bcUniqueFunction&) = delete;
    bcUniqueFunction(bcUniqueFunction&& f) : Base(bcMove(f)) {}
    template <class F>
    bcUniqueFunction(F&& f) : Base(static_cast<F&&>(f)) {}
    bcUniqueFunction& operator=(bcUniqueFunction&& f) { return this->Assign(bcMove(f)); }
    ~bcUniqueFunction() = default;
    R operator()(Args... args) const { return this->Impl()->Call(bcForward<Args>(args)...); }
};
