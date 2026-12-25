// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type PlayerAttachedItemAnimationComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class PlayerAttachedItemAnimationComponent
{
public:
    char aData[0x6A0];
};

// 0x00000001413FF990
template entt::internal::meta_type_node* entt::internal::meta_node<PlayerAttachedItemAnimationComponent>::resolve() noexcept;
