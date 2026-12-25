// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type AimLayersComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class AimLayersComponent
{
public:
    char aData[0x1528];
};

// 0x00000001413FEDF0
template entt::internal::meta_type_node* entt::internal::meta_node<AimLayersComponent>::resolve() noexcept;
