// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type FidgetAnimationComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class FidgetAnimationComponent
{
public:
    char aData[0xA50];
};

// 0x00000001413FF3C0
template entt::internal::meta_type_node* entt::internal::meta_node<FidgetAnimationComponent>::resolve() noexcept;
