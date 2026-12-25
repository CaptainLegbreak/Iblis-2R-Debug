// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000141088560 instance:any::basic_vtable<float>
// 0x000000014109C850 instance:meta_node<float>::resolve


struct Type_141252280
{
    char _unk0x00[0x3C];
    float tValue;   // 0x3C
};

template<> const void* entt::any::basic_vtable<float>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<float>::resolve() noexcept;
template<> const Type_141252280* entt::meta_any::try_cast<const Type_141252280>();   // 0x000000014128B860

// 0x0000000141252280
template entt::meta_any entt::internal::getter<Type_141252280, &Type_141252280::tValue, entt::as_is_t>(entt::meta_handle);
