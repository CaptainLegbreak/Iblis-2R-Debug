// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type UnitRootComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct UnitRootComponent
{
    char aData[0xE0];
};

// 0x000000014179B6D0
template entt::internal::meta_type_node* entt::internal::meta_node<UnitRootComponent>::resolve() noexcept;
