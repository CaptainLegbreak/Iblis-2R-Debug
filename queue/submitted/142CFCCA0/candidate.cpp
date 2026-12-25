// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type VisualDataBoxDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct VisualDataBoxDefinitionComponent
{
    char aData[0x148];
};

// 0x0000000142CFCCA0
template entt::internal::meta_type_node* entt::internal::meta_node<VisualDataBoxDefinitionComponent>::resolve() noexcept;
