// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type TerrainDecalDefinitionComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct TerrainDecalDefinitionComponent
{
    char aData[0x2D0];
};

// 0x0000000142CFC4E0
template entt::internal::meta_type_node* entt::internal::meta_node<TerrainDecalDefinitionComponent>::resolve() noexcept;
