// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsBodyDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsBodyDefinitionComponent
{
    char aData[0x190];
};

// 0x000000014153F0C0
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsBodyDefinitionComponent>::resolve() noexcept;
