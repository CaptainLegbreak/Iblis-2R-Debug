// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PhysicsSphereDefinition.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PhysicsSphereDefinition
{
    char aData[0x20];
};

// 0x00000001415409F0
template entt::internal::meta_type_node* entt::internal::meta_node<PhysicsSphereDefinition>::resolve() noexcept;
