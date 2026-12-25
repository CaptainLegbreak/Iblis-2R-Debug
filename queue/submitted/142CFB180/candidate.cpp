// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type DecalPlatformTierComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct DecalPlatformTierComponent
{
    char aData[0x1];
};

// 0x0000000142CFB180
template entt::internal::meta_type_node* entt::internal::meta_node<DecalPlatformTierComponent>::resolve() noexcept;
