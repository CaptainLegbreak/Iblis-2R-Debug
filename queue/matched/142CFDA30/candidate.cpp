// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type IKComponent.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

class IKComponent
{
public:
    char aData[0x858];
};

// 0x0000000142CFDA30
template entt::internal::meta_type_node* entt::internal::meta_node<IKComponent>::resolve() noexcept;
