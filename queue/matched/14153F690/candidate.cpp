// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsClothComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsClothComponent
{
    char aData[0xD0];
};

// 0x000000014153F690
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsClothComponent>::resolve() noexcept;
