// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type blz::vector<class blz::basic_embedded_string<char,64,struct blz::char_traits<char>,class blz::allocator<char> >,class blz::allocator<class blz::basic_embedded_string<char,64,struct blz::char_traits<char>,class blz::allocator<char> > > >.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace blz
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class T, unsigned long long N, class Traits, class Alloc> class basic_embedded_string
{
public:
    char aData[0x58];
};
template <class T, class Alloc> class vector
{
public:
    char aData[0x18];
};
}

// 0x0000000141493FF0
template entt::internal::meta_type_node* entt::internal::meta_node<blz::vector<blz::basic_embedded_string<char,64,blz::char_traits<char>,blz::allocator<char> >,blz::allocator<blz::basic_embedded_string<char,64,blz::char_traits<char>,blz::allocator<char> > > >>::resolve() noexcept;
