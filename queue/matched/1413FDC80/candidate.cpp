// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type TraversalAnimationComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct TraversalAnimationComponent
{
    char aData[0x4D8];
};

// 0x00000001413FDC80
template entt::internal::meta_type_node* entt::internal::meta_node<TraversalAnimationComponent>::resolve() noexcept;
