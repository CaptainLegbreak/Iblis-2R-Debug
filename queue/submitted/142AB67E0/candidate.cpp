// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type ModelPlatformTierComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct ModelPlatformTierComponent
{
    char aData[0x2];
};

// 0x0000000142AB67E0
template entt::internal::meta_type_node* entt::internal::meta_node<ModelPlatformTierComponent>::resolve() noexcept;
