// EnTT 3.6 (MIT) internal::setter for a data member: casts the value and stores it.
// iblis: std:c++17
#include "entt/entt.hpp"

// 0x0000000142D33680 instance:meta_any::try_cast<const int>
// 0x0000000142D49F90 instance:meta_node<int>::resolve

struct Type_14087FDB0
{
    char _unk0x00[0x1920];
    int tValue;                    // 0x1920
};

template<> entt::internal::meta_type_node* entt::internal::meta_node<int>::resolve() noexcept;
template<> int const* entt::meta_any::try_cast<int const>();
template<> Type_14087FDB0* entt::meta_any::try_cast<Type_14087FDB0>();   // 0x0000000142D338C0

// 0x0000000142D32450
template bool entt::internal::setter<Type_14087FDB0, &Type_14087FDB0::tValue>(entt::meta_handle, entt::meta_any);
