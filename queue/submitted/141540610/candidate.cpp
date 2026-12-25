// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsPartialRagdollDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsPartialRagdollDefinitionComponent
{
    char aData[0x550];
};

// 0x0000000141540610
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsPartialRagdollDefinitionComponent>::resolve() noexcept;
