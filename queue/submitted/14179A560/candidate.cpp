// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type DefinitionPreloadComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct DefinitionPreloadComponent
{
    char aData[0x118];
};

// 0x000000014179A560
template entt::internal::meta_type_node* entt::internal::meta_node<DefinitionPreloadComponent>::resolve() noexcept;
