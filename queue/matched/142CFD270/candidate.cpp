// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type WaterSettingsComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct WaterSettingsComponent
{
    char aData[0x6C];
};

// 0x0000000142CFD270
template entt::internal::meta_type_node* entt::internal::meta_node<WaterSettingsComponent>::resolve() noexcept;
