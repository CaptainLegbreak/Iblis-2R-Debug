// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type TerrainLayerDesc.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct TerrainLayerDesc
{
    char aData[0x1928];
};

// 0x0000000142D497D0
template entt::internal::meta_type_node* entt::internal::meta_node<TerrainLayerDesc>::resolve() noexcept;
