// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsApplyForceOnDynamicComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsApplyForceOnDynamicComponent
{
    char aData[0x2C];
};

// 0x000000014153ECE0
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsApplyForceOnDynamicComponent>::resolve() noexcept;
