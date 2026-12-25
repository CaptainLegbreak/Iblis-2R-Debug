// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type ChangeMeshLayersOnAttachComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class ChangeMeshLayersOnAttachComponent
{
public:
    char aData[0x28];
};

// 0x00000001413FEFE0
template entt::internal::meta_type_node* entt::internal::meta_node<ChangeMeshLayersOnAttachComponent>::resolve() noexcept;
