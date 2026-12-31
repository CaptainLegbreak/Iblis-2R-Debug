#pragma once
#include "blz/utility.h"

namespace blz
{
struct input_iterator_tag {};
struct forward_iterator_tag : input_iterator_tag {};
struct bidirectional_iterator_tag : forward_iterator_tag {};
struct random_access_iterator_tag : bidirectional_iterator_tag {};

// A pointer whose elements may be moved away.
template <class I> class move_iterator;
template <class T>
class move_iterator<T*>
{
public:
    explicit move_iterator(T* i) : current(i) {}

    T* base() const { return current; }
    T&& operator*() const { return static_cast<T&&>(*current); }
    move_iterator& operator++() { ++current; return *this; }

private:
    T* current;                             // 0x00
};
template <class I> bool operator!=(const move_iterator<I>& a, const move_iterator<I>& b) { return a.base() != b.base(); }
template <class T> long long operator-(const move_iterator<T*>& a, const move_iterator<T*>& b) { return a.base() - b.base(); }

template <class I>
class reverse_iterator
{
public:
    explicit reverse_iterator(I i) : current(i) {}

    I base() const { return current; }
    decltype(*I()) operator*() const
    {
        I tmp = current;
        return *--tmp;
    }
    reverse_iterator& operator++() { --current; return *this; }

private:
    I current;                              // 0x00
};
template <class I> bool operator!=(const reverse_iterator<I>& a, const reverse_iterator<I>& b) { return a.base() != b.base(); }

template <class I> struct iterator_traits { typedef random_access_iterator_tag iterator_category; };

template <class I>
long long _distance(I first, I last, random_access_iterator_tag) { return last - first; }
template <class I>
long long distance(I first, I last)
{
    return _distance(first, last, typename iterator_traits<I>::iterator_category());
}

template <class I, class N>
void _advance(I& i, N n, random_access_iterator_tag) { i += n; }
template <class I, class N>
void advance(I& i, N n)
{
    _advance(i, n, typename iterator_traits<I>::iterator_category());
}
template <class I>
I next(I i, long long n = 1)
{
    advance(i, n);
    return i;
}
// Puts what is assigned to it at the end of a container.
template <class Container>
class back_insert_iterator
{
public:
    explicit back_insert_iterator(Container& c) : container(blz::addressof(c)) {}
    back_insert_iterator& operator=(const typename Container::value_type& x)
    {
        container->push_back(x);
        return *this;
    }
    back_insert_iterator& operator=(typename Container::value_type&& x)
    {
        container->push_back(blz::move(x));
        return *this;
    }
    back_insert_iterator& operator*() { return *this; }
    back_insert_iterator& operator++() { return *this; }

protected:
    Container* container;                   // 0x00
};
template <class Container>
back_insert_iterator<Container> back_inserter(Container& c) { return back_insert_iterator<Container>(c); }
}
