// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsPartialRagdollJointSetting.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsPartialRagdollJointSetting
{
    char aData[0xA4];
};

// 0x0000000141540800
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsPartialRagdollJointSetting>::resolve() noexcept;
