// EnTT 3.6 (MIT) meta_node<Type>::resolve: the static node of the type GameplayTranslationSettings.
// iblis: std:c++17
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct GameplayTranslationSettings
{
    char aData[0x128];
};

// 0x000000014142AA60
template entt::internal::meta_type_node* entt::internal::meta_node<GameplayTranslationSettings>::resolve() noexcept;
