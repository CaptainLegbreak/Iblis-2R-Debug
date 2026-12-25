// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type DamageFXComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct DamageFXComponent
{
    char aData[0x6B0];
};

// 0x0000000141493E00
template entt::internal::meta_type_node* entt::internal::meta_node<DamageFXComponent>::resolve() noexcept;
