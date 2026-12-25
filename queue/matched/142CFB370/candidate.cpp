// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type DirectionalLightDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct DirectionalLightDefinitionComponent
{
    char aData[0x24];
};

// 0x0000000142CFB370
template entt::internal::meta_type_node* entt::internal::meta_node<DirectionalLightDefinitionComponent>::resolve() noexcept;
