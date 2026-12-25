// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type ChangeVisibilityOnDataEventComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct ChangeVisibilityOnDataEventComponent
{
    char aData[0x8C];
};

// 0x0000000142CFABB0
template entt::internal::meta_type_node* entt::internal::meta_node<ChangeVisibilityOnDataEventComponent>::resolve() noexcept;
