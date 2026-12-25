// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000141088560 instance:any::basic_vtable<float>
// 0x000000014109C850 instance:meta_node<float>::resolve


struct Type_14108C8B0
{
    char _unk0x00[0x20];
    float tValue;   // 0x20
};

template<> const void* entt::any::basic_vtable<float>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<float>::resolve() noexcept;
template<> const Type_14108C8B0* entt::meta_any::try_cast<const Type_14108C8B0>();   // 0x000000014108E9D0

// 0x000000014108C8B0
template entt::meta_any entt::internal::getter<Type_14108C8B0, &Type_14108C8B0::tValue, entt::as_is_t>(entt::meta_handle);
