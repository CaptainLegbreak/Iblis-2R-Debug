// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type GlobalTranslationSettings.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct GlobalTranslationSettings
{
    char aData[0xA0];
};

// 0x000000014109CA40
template entt::internal::meta_type_node* entt::internal::meta_node<GlobalTranslationSettings>::resolve() noexcept;
