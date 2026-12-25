// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsFileDefinition.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsFileDefinition
{
    char aData[0x9B];
};

// 0x0000000141540040
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsFileDefinition>::resolve() noexcept;
