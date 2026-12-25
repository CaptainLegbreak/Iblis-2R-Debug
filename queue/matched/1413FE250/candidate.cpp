// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type bcVec3.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct bcVec3
{
    char aData[0xC];
};

// 0x00000001413FE250
template entt::internal::meta_type_node* entt::internal::meta_node<bcVec3>::resolve() noexcept;
