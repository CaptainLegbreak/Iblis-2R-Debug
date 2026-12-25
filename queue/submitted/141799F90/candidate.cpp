// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type AudioEmitterComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct AudioEmitterComponent
{
    char aData[0x80];
};

// 0x0000000141799F90
template entt::internal::meta_type_node* entt::internal::meta_node<AudioEmitterComponent>::resolve() noexcept;
