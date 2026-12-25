// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type LookAtAnimationControlComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class LookAtAnimationControlComponent
{
public:
    char aData[0x188];
};

// 0x00000001413FF5B0
template entt::internal::meta_type_node* entt::internal::meta_node<LookAtAnimationControlComponent>::resolve() noexcept;
