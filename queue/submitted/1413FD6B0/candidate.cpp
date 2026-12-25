// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type MissileReleasePointComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct MissileReleasePointComponent
{
    char aData[0x70];
};

// 0x00000001413FD6B0
template entt::internal::meta_type_node* entt::internal::meta_node<MissileReleasePointComponent>::resolve() noexcept;
