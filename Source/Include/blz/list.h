#pragma once
// blz::list (blz 3.11.4, list.h). The ends are one node of the list itself: a ring.
#include "bc/assert.h"
#include "blz/memory.h"
#include "blz/tuple.h"
#include "blz/utility.h"

namespace blz
{
struct _list_node_base
{
    _list_node_base* m_prev;                // 0x00
    _list_node_base* m_next;                // 0x08
};
template <class T>
struct _list_node : public _list_node_base
{
    template <class... Args>
    explicit _list_node(Args&&... args) : m_val(blz::forward<Args>(args)...) {}

    T m_val;                                // 0x10
};

template <class T>
class list : private allocator<_list_node<T>>
{
    typedef _list_node<T> node_type;
    typedef allocator<node_type> alloc_type;

public:
    list() { _init(); }

    bool empty() const { return m_size == 0; }
    T& front() { return ((node_type*)m_end.m_next)->m_val; }
    void pop_front()
    {
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
        BC_ASSERT(m_size > 0);
        _erase(m_end.m_next);
    }
    template <class... Args>
    T& emplace_back(Args&&... args)
    {
        node_type* p = _allocate_node();
        ::new (p) node_type(blz::forward<Args>(args)...);
        _link(p, &m_end);
        return p->m_val;
    }
    void clear()
    {
        alloc_type alloc(*this);
        _list_node_base* p = m_end.m_next;
        m_end.m_next = &m_end;
        m_end.m_prev = &m_end;
        m_size = 0;
        while (p != &m_end)
        {
            _list_node_base* next = p->m_next;
            node_type* node = (node_type*)p;
            node->~node_type();
            alloc.deallocate(node);
            p = next;
        }
    }

private:
    void _init()
    {
        m_end.m_prev = &m_end;
        m_end.m_next = &m_end;
        m_size = 0;
    }
    node_type* _allocate_node()
    {
        alloc_type alloc(*this);
        return alloc.allocate(1);
    }
    void _link(_list_node_base* p, _list_node_base* before)
    {
        p->m_prev = before->m_prev;
        p->m_next = before;
        before->m_prev = p;
        p->m_prev->m_next = p;
        ++m_size;
    }
    void _erase(_list_node_base* p)
    {
        alloc_type alloc(*this);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
        BC_ASSERT(p != &m_end);
        p->m_prev->m_next = p->m_next;
        p->m_next->m_prev = p->m_prev;
        node_type* node = (node_type*)p;
        node->~node_type();
        alloc.deallocate(node);
        --m_size;
    }

    _list_node_base m_end;                  // 0x00
    unsigned long long m_size;              // 0x10
};
}
