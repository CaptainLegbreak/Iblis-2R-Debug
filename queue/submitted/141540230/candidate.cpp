// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsFixtureDefinition.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsFixtureDefinition
{
    char aData[0x100];
};

// 0x0000000141540230
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsFixtureDefinition>::resolve() noexcept;
