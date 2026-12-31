#pragma once
// Blizzard's own vector (blz 3.11.4, include/blz/vector.h). The asserts give their lines and some of the names; the names of the members, of the
// private helpers and of the parameters are those of Warcraft III's symbols (blz 3.12.4, refs/w3r/types/blz.h). Every instance's bodies are the
// compiler's, so nothing has to be declared beside a type, and the checker compares them wherever a file uses them.
#include <initializer_list>
#include "bc/assert.h"
#include "blz/memory.h"

// bcErrorRecord::operator()<unsigned __int64, unsigned __int64>, for the asserts whose captures are written out
bool sub_0000000140334FE0(bcErrorRecord*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0

namespace blz
{
template <class T, class Allocator = allocator<T>>
class vector : public Allocator
{
public:
    typedef T value_type;
    typedef T* iterator;
    typedef const T* const_iterator;
    typedef unsigned long long size_type;

    vector() { _init(); }
    vector(const Allocator& alloc) : Allocator(alloc) { _init(); }
    vector(std::initializer_list<T> il, const Allocator& alloc = Allocator()) : Allocator(alloc)
    {
        _init();
        _construct(il.begin(), il.end(), random_access_iterator_tag());
    }
    template <class I>
    vector(I first, I last, const Allocator& alloc = Allocator(), typename iterator_traits<I>::iterator_category* = 0) : Allocator(alloc)
    {
        _init();
        _construct(first, last, typename iterator_traits<I>::iterator_category());
    }
    vector(const vector& x) : Allocator(x)
    {
        _init();
        _construct(x.m_elements, x.m_elements + x.m_size, random_access_iterator_tag());
    }
    vector(vector&& x) : Allocator((const Allocator&)x)
    {
        _init();
        _assign_rv(blz::move(x));
    }
    ~vector() { _destroy(); }

    vector& operator=(const vector& x)
    {
        if (this != &x)
        {
            if (x.m_size <= m_size)
            {
                T* p = blz::copy(x.m_elements, x.m_elements + x.m_size, m_elements);
                blz::_destroy(p, m_elements + m_size, is_trivially_destructible<T>());
                m_size = x.m_size;
            }
            else if (x.m_size <= m_capacity)
            {
                T* p = blz::copy(x.m_elements, x.m_elements + m_size, m_elements);
                blz::_uninitialized_copy(x.m_elements + m_size, x.m_elements + x.m_size, p, is_trivially_copy_constructible<T>());
                m_size = x.m_size;
            }
            else
            {
                blz::_destroy(m_elements, m_elements + m_size, is_trivially_destructible<T>());
                _deallocate_elements();
                T* new_elements = this->allocate(x.m_size);
                blz::_uninitialized_copy(x.m_elements, x.m_elements + x.m_size, new_elements, is_trivially_copy_constructible<T>());
                m_size = x.m_size;
                m_capacity = x.m_size;
                _set_allocated_elements(new_elements);
            }
        }
        return *this;
    }
    vector& operator=(vector&& x)
    {
        if (this != &x)
        {
            _destroy();
            _assign_rv(blz::move(x));
        }
        return *this;
    }
    vector& operator=(std::initializer_list<T> il)
    {
        clear();
        insert(begin(), il.begin(), il.end());
        return *this;
    }

    iterator begin() { return m_elements; }
    const_iterator begin() const { return m_elements; }
    iterator end() { return m_elements + m_size; }
    const_iterator end() const { return m_elements + m_size; }
    const_iterator cbegin() const { return m_elements; }
    const_iterator cend() const { return m_elements + m_size; }

    reverse_iterator<iterator> rbegin() { return reverse_iterator<iterator>(m_elements + m_size); }
    reverse_iterator<iterator> rend() { return reverse_iterator<iterator>(m_elements); }

    size_type size() const { return m_size; }
    size_type max_size() const { return 0x7FFFFFFFFFFFFFFFull / sizeof(T); }
    size_type capacity() const { return m_capacity; }
    bool empty() const { return m_size == 0; }

    void resize(size_type sz)
    {
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(sz <= max_size(), sz, max_size());
        if (sz < m_size)
        {
            erase(m_elements + sz, m_elements + m_size);
        }
        else if (m_size < sz)
        {
            reserve(sz);
            blz::_construct(m_elements + m_size, m_elements + sz);
            m_size = sz;
        }
    }
    void resize(size_type sz, const T& c)
    {
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(sz <= max_size(), sz, max_size());
        if (sz < m_size)
            erase(m_elements + sz, m_elements + m_size);
        else if (m_size < sz)
            insert(m_elements + m_size, sz - m_size, c);
    }
    void reserve(size_type n)
    {
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n <= max_size(), n, max_size());
        if (n > m_capacity)
        {
            T* new_elements = _grow(n);
            _transfer(new_elements);
            _set_allocated_elements(new_elements);
        }
    }
    void shrink_to_fit()
    {
        if (m_size < m_capacity && !m_capacity_is_embedded)
        {
            if (m_size > 0)
            {
                T* new_elements = this->allocate(m_size);
                _transfer(new_elements);
                _set_allocated_elements(new_elements);
                m_capacity = m_size;
            }
            else
            {
                _deallocate_elements();
                m_capacity = 0;
            }
        }
    }

    T& operator[](size_type n)
    {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n < m_size, n, m_size);
        return m_elements[n];
    }
    const T& operator[](size_type n) const
    {
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n < m_size, n, m_size);
        return m_elements[n];
    }
    T& at(size_type n)
    {
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n < m_size, n, m_size);
        return m_elements[n];
    }
    const T& at(size_type n) const
    {
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(n < m_size, n, m_size);
        return m_elements[n];
    }
    T& front() { return m_elements[0]; }
    const T& front() const { return m_elements[0]; }
    T& back() { return m_elements[m_size - 1]; }
    const T& back() const { return m_elements[m_size - 1]; }
    T* data() { return m_elements; }
    const T* data() const { return m_elements; }

    void push_back(const T& x)
    {
        size_type offset = blz::addressof(x) - m_elements;
        if (m_size == m_capacity)
            reserve(m_capacity + 1);
        T* p = m_elements + m_size;
        if (offset < m_size)
            _copy_construct(p, m_elements[offset], is_trivially_copy_constructible<T>());
        else
            _copy_construct(p, x, is_trivially_copy_constructible<T>());
        m_size++;
    }
    void push_back(T&& x)
    {
        size_type offset = blz::addressof(x) - m_elements;
        if (m_size == m_capacity)
            reserve(m_capacity + 1);
        T* p = m_elements + m_size;
        if (offset < m_size)
            _move_construct(p, blz::move(m_elements[offset]), is_trivially_move_constructible<T>());
        else
            _move_construct(p, blz::move(x), is_trivially_move_constructible<T>());
        m_size++;
    }
    template <class... Args>
    T& emplace_back(Args&&... args)
    {
        if (m_size == m_capacity)
            reserve(m_capacity + 1);
        T* p = m_elements + m_size;
        ::new (p) T(blz::forward<Args>(args)...);
        m_size++;
        return *p;
    }
    void pop_back()
    {
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT(m_size > 0);
        m_size--;
        blz::_destroy(m_elements + m_size, is_trivially_destructible<T>());
    }
    T* insert(const T* position, const T& x)
    {
        size_type idx = position - m_elements;
        insert_raw_ranges r = insert_raw(position, 1);
        if (r.first == r.uninitialized)
            _copy_construct(r.uninitialized, x, is_trivially_copy_constructible<T>());
        else
            *r.first = x;
        return m_elements + idx;
    }
    T* insert(const T* position, T&& x)
    {
        size_type idx = position - m_elements;
        insert_raw_ranges r = insert_raw(position, 1);
        if (r.first == r.uninitialized)
            _move_construct(r.uninitialized, blz::move(x), is_trivially_move_constructible<T>());
        else
            *r.first = blz::move(x);
        return m_elements + idx;
    }
    T* insert(const T* position, size_type n, const T& x)
    {
        size_type idx = position - m_elements;
        insert_raw_ranges r = insert_raw(position, n);
        blz::fill(r.first, r.uninitialized, x);
        blz::_uninitialized_fill(r.uninitialized, r.last, x);
        return m_elements + idx;
    }
    T* insert(const T* position, std::initializer_list<T> il)
    {
        return _insert(position, il.begin(), il.end(), random_access_iterator_tag());
    }
    template <class I>
    T* insert(const T* position, I first, I last)
    {
        _check_iter_range(first, last, true_type());
        return _insert(position, first, last, typename iterator_traits<I>::iterator_category());
    }
    T* erase(const T* position)
    {
        T* position_ = (T*)position;
        T* p = blz::move(position_ + 1, m_elements + m_size, position_);
        blz::_destroy(p, m_elements + m_size, is_trivially_destructible<T>());
        m_size--;
        return position_;
    }
    T* erase(const T* first, const T* last)
    {
        if (first == last)
            return (T*)last;
        T* first_ = (T*)first;
        T* last_ = (T*)last;
        T* p = blz::move(last_, m_elements + m_size, first_);
        blz::_destroy(p, m_elements + m_size, is_trivially_destructible<T>());
        m_size = p - m_elements;
        return first_;
    }
    // The last one takes its place.
    T* unordered_erase(const T* position)
    {
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT_TEXT((unsigned long long)(position - m_elements) < m_size, "uintptr_t(position - m_elements) < m_size");
        T* position_ = (T*)position;
        T* last = m_elements + m_size - 1;
        if (position_ != last)
            *position_ = blz::move(*last);
        m_size--;
        blz::_destroy(last, is_trivially_destructible<T>());
        return position_;
    }
    void clear()
    {
        blz::_destroy(m_elements, m_elements + m_size, is_trivially_destructible<T>());
        m_size = 0;
    }

protected:
    void _init()
    {
        m_elements = 0;
        m_size = 0;
        m_capacity = 0;
        m_capacity_is_embedded = 0;
    }
    template <class I>
    void _construct(I first, I last, forward_iterator_tag)
    {
        size_type n = blz::distance(first, last);
        if (n > m_capacity || !m_capacity_is_embedded)
        {
            T* elements = this->allocate(n);
            _set_allocated_elements(elements);
            m_capacity = n;
        }
        blz::_uninitialized_copy(first, last, m_elements, is_trivially_copy_constructible<T>());
        m_size = n;
    }
    // What stands between the elements that stay: [first, uninitialized) holds old ones, [uninitialized, last) nothing.
    struct insert_raw_ranges
    {
        T* first;                           // 0x00
        T* uninitialized;                   // 0x08
        T* last;                            // 0x10
    };
    // What is put in may not come from the vector itself.
    void _check_iter_range(const T* first, const T* last, true_type)
    {
        if (first != last)
        {
            size_type i0 = first - m_elements;
            size_type i1 = last - m_elements - 1;
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
            BC_ASSERT(i0 >= m_size, i0, m_size);
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
            BC_ASSERT(i1 >= m_size, i1, m_size);
        }
    }
    insert_raw_ranges insert_raw(const T* position, size_type n)
    {
        T* position_ = (T*)position;
        size_type idx = position_ - m_elements;
        size_type size = m_size;
        m_size += n;
        insert_raw_ranges result;
        if (size + n <= m_capacity)
        {
            if (idx + n < size)
            {
                blz::_uninitialized_move(m_elements + size - n, m_elements + size, m_elements + size, is_trivially_move_constructible<T>());
                blz::move_backward(position_, m_elements + size - n, m_elements + size);
                result.first = position_;
                result.uninitialized = position_ + n;
                result.last = position_ + n;
            }
            else
            {
                blz::_uninitialized_move(position_, m_elements + size, m_elements + idx + n, is_trivially_move_constructible<T>());
                result.first = position_;
                result.uninitialized = m_elements + size;
                result.last = m_elements + idx + n;
            }
        }
        else
        {
            T* new_elements = _grow(size + n);
            T* hole = blz::_uninitialized_move(m_elements, position_, new_elements, is_trivially_move_constructible<T>());
            blz::_uninitialized_move(position_, m_elements + size, hole + n, is_trivially_move_constructible<T>());
            blz::_destroy(m_elements, m_elements + size, is_trivially_destructible<T>());
            _deallocate_elements();
            _set_allocated_elements(new_elements);
            result.first = hole;
            result.uninitialized = hole;
            result.last = hole + n;
        }
        return result;
    }
    template <class I>
    T* _insert(const T* position, I first, I last, forward_iterator_tag)
    {
        size_type idx = position - m_elements;
        size_type n = blz::distance(first, last);
        insert_raw_ranges r = insert_raw(position, n);
        n = blz::distance(r.first, r.uninitialized);
        if (n > 0)
        {
            I tmp = first;
            blz::advance(tmp, n);
            blz::copy(first, tmp, r.first);
            first = tmp;
        }
        blz::_uninitialized_copy(first, last, r.uninitialized, is_trivially_copy_constructible<T>());
        return m_elements + idx;
    }
    void _assign_rv(vector&& x)
    {
        if ((Allocator&)*this != (Allocator&)x || x.m_capacity_is_embedded)
        {
            m_size = 0;
            random_access_iterator_tag category;
            _construct(move_iterator<T*>(x.m_elements), move_iterator<T*>(x.m_elements + x.m_size), category);
        }
        else
        {
            _set_allocated_elements(x.m_elements);
            m_size = x.m_size;
            m_capacity = x.m_capacity;
            x.m_elements = 0;
            x.m_size = 0;
            x.m_capacity = 0;
        }
    }
    T* _grow(size_type size)
    {
        size_type new_capacity = m_capacity + m_capacity / 2;
        if (new_capacity < size)
            new_capacity = size;
        m_capacity = new_capacity;
        return this->allocate(new_capacity);
    }
    void _transfer(T* elements)
    {
        blz::_uninitialized_move(m_elements, m_elements + m_size, elements, is_trivially_move_constructible<T>());
        blz::_destroy(m_elements, m_elements + m_size, is_trivially_destructible<T>());
        _deallocate_elements();
    }
    void _deallocate_elements()
    {
        if (!m_capacity_is_embedded)
        {
            this->deallocate(m_elements);
            m_elements = 0;
        }
    }
    void _set_allocated_elements(T* elements)
    {
        m_elements = elements;
        m_capacity_is_embedded = 0;
    }
    void _destroy()
    {
        blz::_destroy(m_elements, m_elements + m_size, is_trivially_destructible<T>());
        _deallocate_elements();
    }

    T* m_elements;                          // 0x00
    size_type m_size;                       // 0x08
    size_type m_capacity : 63;              // 0x10
    size_type m_capacity_is_embedded : 1;
};

// A vector with room for N elements inside; it takes memory of its own only beyond that.
template <class T, unsigned long long N, class Allocator = allocator<T>>
class embedded_vector : public vector<T, Allocator>
{
public:
    embedded_vector() { _init(); }
    embedded_vector(std::initializer_list<T> il, const Allocator& alloc = Allocator()) : vector<T, Allocator>(alloc)
    {
        _init();
        _construct(il.begin(), il.end(), random_access_iterator_tag());
    }
    embedded_vector(const embedded_vector& x) : vector<T, Allocator>((const Allocator&)x)
    {
        _init();
        _construct(x.m_elements, x.m_elements + x.m_size, random_access_iterator_tag());
    }
    embedded_vector(embedded_vector&& x) : vector<T, Allocator>((const Allocator&)x)
    {
        _init();
        this->_assign_rv(blz::move(x));
    }
    embedded_vector(vector<T, Allocator>&& x) : vector<T, Allocator>((const Allocator&)x)
    {
        _init();
        this->_assign_rv(blz::move(x));
    }
    embedded_vector& operator=(const embedded_vector& x)
    {
        vector<T, Allocator>::operator=(x);
        return *this;
    }
    embedded_vector& operator=(embedded_vector&& x)
    {
        vector<T, Allocator>::operator=(blz::move(x));
        return *this;
    }
    ~embedded_vector() {}

    void shrink_to_fit()
    {
        if (this->m_size < this->m_capacity && !this->m_capacity_is_embedded)
        {
            T* new_elements;
            unsigned long long new_capacity;
            bool new_capacity_is_embedded;
            if (this->m_size <= N)
            {
                new_elements = (T*)m_internal_buffer;
                new_capacity = N;
                new_capacity_is_embedded = true;
            }
            else
            {
                new_elements = this->m_size ? this->allocate(this->m_size) : 0;
                new_capacity = this->m_size;
                new_capacity_is_embedded = false;
            }
            this->_transfer(new_elements);
            this->m_elements = new_elements;
            this->m_capacity = new_capacity;
            this->m_capacity_is_embedded = new_capacity_is_embedded;
        }
    }

private:
    void _init()
    {
        this->m_elements = (T*)m_internal_buffer;
        this->m_capacity = N;
        this->m_capacity_is_embedded = 1;
    }
    T* _allocate_elements(unsigned long long n)
    {
        if (n > this->m_capacity)
        {
            this->_set_allocated_elements(this->allocate(n));
            this->m_capacity = n;
        }
        return this->m_elements;
    }
    template <class I>
    void _construct(I first, I last, forward_iterator_tag)
    {
        unsigned long long n = blz::distance(first, last);
        if (n)
        {
            T* elements = _allocate_elements(n);
            blz::_uninitialized_copy(first, last, elements, is_trivially_copy_constructible<T>());
            this->m_size = n;
        }
    }

    typename aligned_storage<sizeof(T), alignof(T)>::type m_internal_buffer[N]; // 0x18
};
template <class T> T* begin(vector<T>& c) { return c.begin(); }
template <class T> T* end(vector<T>& c) { return c.end(); }
}
