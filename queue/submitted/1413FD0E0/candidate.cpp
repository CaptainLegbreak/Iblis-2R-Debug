// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type D2StringHash<0>.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

template <int N> struct D2StringHash
{
    char aData[0x84];
};

// 0x00000001413FD0E0
template entt::internal::meta_type_node* entt::internal::meta_node<D2StringHash<0>>::resolve() noexcept;
