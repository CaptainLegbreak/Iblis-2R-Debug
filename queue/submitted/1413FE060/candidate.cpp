// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type bcVec2.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct bcVec2
{
    char aData[0x8];
};

// 0x00000001413FE060
template entt::internal::meta_type_node* entt::internal::meta_node<bcVec2>::resolve() noexcept;
