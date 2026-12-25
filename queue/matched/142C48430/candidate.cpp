// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000141217A60 instance:any::basic_vtable<unsigned int>
// 0x00000001413FCB10 instance:meta_node<unsigned int>::resolve


struct Type_142C48430
{
    char _unk0x00[0x168];
    unsigned int tValue;   // 0x168
};

template<> const void* entt::any::basic_vtable<unsigned int>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<unsigned int>::resolve() noexcept;
template<> const Type_142C48430* entt::meta_any::try_cast<const Type_142C48430>();   // 0x0000000142C73EE0

// 0x0000000142C48430
template entt::meta_any entt::internal::getter<Type_142C48430, &Type_142C48430::tValue, entt::as_is_t>(entt::meta_handle);
