// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000141219470 instance:any::basic_vtable<bcVec3>
// 0x00000001413FE250 instance:meta_node<bcVec3>::resolve

struct bcVec3
{
    char aData[0xC];
};

struct Type_142D2C420
{
    char _unk0x00[0x185C];
    bcVec3 tValue;   // 0x185C
};

template<> const void* entt::any::basic_vtable<bcVec3>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<bcVec3>::resolve() noexcept;
template<> const Type_142D2C420* entt::meta_any::try_cast<const Type_142D2C420>();   // 0x0000000142D33200

// 0x0000000142D2C420
template entt::meta_any entt::internal::getter<Type_142D2C420, &Type_142D2C420::tValue, entt::as_is_t>(entt::meta_handle);
