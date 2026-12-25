// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type MissileUnitOverrideComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct MissileUnitOverrideComponent
{
    char aData[0xD8];
};

// 0x00000001413FD8A0
template entt::internal::meta_type_node* entt::internal::meta_node<MissileUnitOverrideComponent>::resolve() noexcept;
