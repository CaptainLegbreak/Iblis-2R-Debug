// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type VfxVariantComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct VfxVariantComponent
{
    char aData[0xB98];
};

// 0x00000001417CE1D0
template entt::internal::meta_type_node* entt::internal::meta_node<VfxVariantComponent>::resolve() noexcept;
