// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type bcQuat.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct bcQuat
{
    char aData[0x10];
};

// 0x00000001413FDE70
template entt::internal::meta_type_node* entt::internal::meta_node<bcQuat>::resolve() noexcept;
