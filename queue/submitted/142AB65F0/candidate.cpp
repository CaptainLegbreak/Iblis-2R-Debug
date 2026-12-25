// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type ModelDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct ModelDefinitionComponent
{
    char aData[0xC8];
};

// 0x0000000142AB65F0
template entt::internal::meta_type_node* entt::internal::meta_node<ModelDefinitionComponent>::resolve() noexcept;
