// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type UnitAttachmentComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class UnitAttachmentComponent
{
public:
    char aData[0x290];
};

// 0x000000014179C460
template entt::internal::meta_type_node* entt::internal::meta_node<UnitAttachmentComponent>::resolve() noexcept;
