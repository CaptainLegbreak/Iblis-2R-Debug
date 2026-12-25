// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type DecalDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct DecalDefinitionComponent
{
    char aData[0x250];
};

// 0x0000000142CFAF90
template entt::internal::meta_type_node* entt::internal::meta_node<DecalDefinitionComponent>::resolve() noexcept;
