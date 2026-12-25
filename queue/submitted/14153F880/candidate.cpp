// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsClothDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsClothDefinitionComponent
{
    char aData[0x60];
};

// 0x000000014153F880
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsClothDefinitionComponent>::resolve() noexcept;
