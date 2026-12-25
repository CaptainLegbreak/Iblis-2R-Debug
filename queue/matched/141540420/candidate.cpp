// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsPartialRagdollComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsPartialRagdollComponent
{
    char aData[0x38];
};

// 0x0000000141540420
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsPartialRagdollComponent>::resolve() noexcept;
