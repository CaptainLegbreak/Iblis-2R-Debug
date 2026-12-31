#pragma once
// blz::mutex and the lock that lasts as long as it is in scope.
namespace blz
{
class mutex
{
public:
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
}
