// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsClothStandbyComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsClothStandbyComponent
{
    char aData[0xC0];
};

// 0x000000014153FA70
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsClothStandbyComponent>::resolve() noexcept;
