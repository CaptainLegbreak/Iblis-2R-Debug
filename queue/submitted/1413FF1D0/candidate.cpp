// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type EquipmentAnimationLayersComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class EquipmentAnimationLayersComponent
{
public:
    char aData[0x468];
};

// 0x00000001413FF1D0
template entt::internal::meta_type_node* entt::internal::meta_node<EquipmentAnimationLayersComponent>::resolve() noexcept;
