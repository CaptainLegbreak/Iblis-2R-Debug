// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type VisualDataComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct VisualDataComponent
{
    char aData[0x1E8];
};

// 0x0000000142CFCE90
template entt::internal::meta_type_node* entt::internal::meta_node<VisualDataComponent>::resolve() noexcept;
