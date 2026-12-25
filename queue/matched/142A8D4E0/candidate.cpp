// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000142A792A0 instance:any::basic_vtable<OffsetSpace>
// 0x0000000142AB7570 instance:meta_node<OffsetSpace>::resolve

enum OffsetSpace : int;

struct Type_142A8D4E0
{
    char _unk0x00[0x11C];
    OffsetSpace tValue;   // 0x11C
};

template<> const void* entt::any::basic_vtable<OffsetSpace>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<OffsetSpace>::resolve() noexcept;
template<> const Type_142A8D4E0* entt::meta_any::try_cast<const Type_142A8D4E0>();   // 0x0000000142A953C0

// 0x0000000142A8D4E0
template entt::meta_any entt::internal::getter<Type_142A8D4E0, &Type_142A8D4E0::tValue, entt::as_is_t>(entt::meta_handle);
