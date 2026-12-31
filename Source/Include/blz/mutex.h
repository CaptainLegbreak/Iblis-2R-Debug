#pragma once
#include "blz/utility.h"
// blz::mutex and the lock that lasts as long as it is in scope.
namespace blz
{
class mutex
{
public:
    ~mutex();                               // 0x000000014033AB80
    void lock();                            // 0x000000014033EAD0
    void unlock();                          // 0x000000014033FE80
};
template <class Mutex>
class lock_guard
{
public:
    explicit lock_guard(Mutex& m) : m_mutex(m) { m.lock(); }
    ~lock_guard() { m_mutex.unlock(); }

private:
    Mutex& m_mutex;                         // 0x00
};
// The same, but it can be given back and taken again: what a condition variable waits with.
template <class Mutex>
class unique_lock
{
public:
    explicit unique_lock(Mutex& m) : m_mutex(blz::addressof(m)), m_owns(true) { m.lock(); }
    ~unique_lock()
    {
        if (m_owns)
            m_mutex->unlock();
    }

private:
    Mutex* m_mutex;                         // 0x00
    bool m_owns;                            // 0x08
};
}
