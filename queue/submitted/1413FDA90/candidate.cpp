// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PointOfInterestComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct PointOfInterestComponent
{
    char aData[0x68];
};

// 0x00000001413FDA90
template entt::internal::meta_type_node* entt::internal::meta_node<PointOfInterestComponent>::resolve() noexcept;
