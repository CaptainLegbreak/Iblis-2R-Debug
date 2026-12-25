// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type MoveAnimationSelectComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class MoveAnimationSelectComponent
{
public:
    char aData[0x2F0];
};

// 0x00000001413FF7A0
template entt::internal::meta_type_node* entt::internal::meta_node<MoveAnimationSelectComponent>::resolve() noexcept;
