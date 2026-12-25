// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type TerrainStampDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct TerrainStampDefinitionComponent
{
    char aData[0x170];
};

// 0x0000000142CFC8C0
template entt::internal::meta_type_node* entt::internal::meta_node<TerrainStampDefinitionComponent>::resolve() noexcept;
