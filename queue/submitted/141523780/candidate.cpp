// EnTT 3.6 (MIT) internal::setter for a data member: casts the value and stores it.
// iblis: std:c++17
#include "entt/entt.hpp"

// 0x0000000141524B10 instance:meta_any::try_cast<const bool>
// 0x0000000141540DD0 instance:meta_node<bool>::resolve

struct Type_1405BBF20
{
    char _unk0x00[0x44];
    bool tValue;                    // 0x44
};

template<> entt::internal::meta_type_node* entt::internal::meta_node<bool>::resolve() noexcept;
template<> bool const* entt::meta_any::try_cast<bool const>();
template<> Type_1405BBF20* entt::meta_any::try_cast<Type_1405BBF20>();   // 0x0000000141525770

// 0x0000000141523780
template bool entt::internal::setter<Type_1405BBF20, &Type_1405BBF20::tValue>(entt::meta_handle, entt::meta_any);
