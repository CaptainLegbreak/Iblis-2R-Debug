// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsCapsuleDefinition.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsCapsuleDefinition
{
    char aData[0x30];
};

// 0x000000014153F4A0
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsCapsuleDefinition>::resolve() noexcept;
