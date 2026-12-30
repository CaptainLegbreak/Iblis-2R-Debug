#pragma once
// Blizzard's own shared pointer (blz 3.11.4), as the Debug program has it: the object and a manager that counts who holds it. The program
// spells out blz::shared_ptr, blz::_shared_ptr_manager, add_shared and weak_to_shared; every other name in here is ours. The bodies are
// compared wherever a file uses them.
#include <vcruntime_new.h>

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* operator new(unsigned long long, void*) noexcept;   // 0x0000000140335550
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0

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
template <class T>
void swap(T& a, T& b)
{
    T t = blz::move(a);
    a = blz::move(b);
    b = blz::move(t);
}

class _shared_ptr_manager
{
public:
    _shared_ptr_manager();                  // 0x0000000140345250
    virtual ~_shared_ptr_manager();         // 0x0000000140345840
    virtual void* get_deleter() = 0;
    virtual void destroy_object() = 0;      // nobody holds the object any more
    virtual void destroy_manager() = 0;     // and nobody watches it either

    bool add_shared();                      // 0x00000001403477F0
    void release_shared();                  // 0x0000000140348110
    void release_weak();                    // 0x0000000140348170
    bool weak_to_shared();                  // 0x00000001405DFF60

private:
    volatile int m_shared;                  // 0x08  starts at 1
    volatile int m_weak;                    // 0x0C  starts at 1
};

template <class T>
void _unused(T&) {}

// The manager and its object in one piece of memory, as make_shared makes them.
template <class T>
class _shared_ptr_inplace : public _shared_ptr_manager
{
public:
    template <class... Args>
    explicit _shared_ptr_inplace(Args&&... args)
    {
        ::new (m_object) T(blz::forward<Args>(args)...);
    }
    void* get_deleter() override { return nullptr; }
    void destroy_object() override
    {
        T* p = (T*)m_object;
        p->~T();
        if (0)
            _unused(p);
    }
    void destroy_manager() override { delete this; }

    alignas(T) unsigned char m_object[sizeof(T)]; // 0x10
};

template <class T>
class _shared_ptr_base
{
protected:
    explicit _shared_ptr_base(T* p) : m_ptr(p) {}

    T* m_ptr;                               // 0x00
};

template <class T>
class shared_ptr : public _shared_ptr_base<T>
{
public:
    shared_ptr() : _shared_ptr_base<T>(nullptr), m_manager(nullptr) {}
    shared_ptr(decltype(nullptr)) : _shared_ptr_base<T>(nullptr), m_manager(nullptr) {}
    shared_ptr(const shared_ptr& other) : _shared_ptr_base<T>(other.m_ptr), m_manager(other.m_manager)
    {
        if (m_manager && !m_manager->add_shared())
            this->m_ptr = nullptr;
    }
    shared_ptr(shared_ptr&& other) : _shared_ptr_base<T>(other.m_ptr), m_manager(other.m_manager)
    {
        other.m_ptr = nullptr;
        other.m_manager = nullptr;
    }
    // from a pointer to a class made out of T
    template <class U>
    shared_ptr(const shared_ptr<U>& other, decltype((T*)(U*)nullptr) = nullptr) : _shared_ptr_base<T>(other.m_ptr), m_manager(other.m_manager)
    {
        if (m_manager && !m_manager->add_shared())
            this->m_ptr = nullptr;
    }
    ~shared_ptr()
    {
        if (m_manager)
            m_manager->release_shared();
    }
    shared_ptr& operator=(const shared_ptr& other)
    {
        shared_ptr(other).swap(*this);
        return *this;
    }
    shared_ptr& operator=(shared_ptr&& other)
    {
        shared_ptr(blz::move(other)).swap(*this);
        return *this;
    }
    void swap(shared_ptr& other)
    {
        blz::swap(this->m_ptr, other.m_ptr);
        blz::swap(m_manager, other.m_manager);
    }
    void reset() { shared_ptr().swap(*this); }
    T* get() const { return this->m_ptr; }
    T* operator->() const { return this->m_ptr; }
    explicit operator bool() const { return this->m_ptr != nullptr; }

private:
    template <class U>
    friend class shared_ptr;
    template <class U, class... Args>
    friend shared_ptr<U> make_shared(Args&&... args);

    _shared_ptr_manager* m_manager;         // 0x08
};

template <class T>
bool operator==(const shared_ptr<T>& p, decltype(nullptr)) { return !p.get(); }
template <class T>
bool operator!=(const shared_ptr<T>& p, decltype(nullptr)) { return (bool)p; }
template <class T, class U>
bool operator==(const shared_ptr<T>& a, const shared_ptr<U>& b) { return a.get() == b.get(); }
template <class T, class U>
bool operator!=(const shared_ptr<T>& a, const shared_ptr<U>& b) { return a.get() != b.get(); }

// For a class that wants to know the pointer to itself; nothing for all the others.
template <class T>
void _set_self(const shared_ptr<T>*, const void*) {}

template <class T, class... Args>
shared_ptr<T> make_shared(Args&&... args)
{
    _shared_ptr_inplace<T>* pManager = new _shared_ptr_inplace<T>(blz::forward<Args>(args)...);
    T* p = (T*)pManager->m_object;
    shared_ptr<T> tResult;
    tResult.m_ptr = p;
    tResult.m_manager = pManager;
    _set_self(&tResult, p);
    return tResult;
}
}
