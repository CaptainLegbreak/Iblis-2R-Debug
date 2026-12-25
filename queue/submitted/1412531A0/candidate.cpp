// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
#include "entt/entt.hpp"

// 0x0000000141217F70 instance:any::basic_vtable<D2StringHash_0>
// 0x00000001413FD0E0 instance:meta_node<D2StringHash_0>::resolve

struct D2StringHash_0   // the program's D2StringHash<0>
{
    char aData[0x84];
};

struct Type_1412531A0
{
    char _unk0x00[0x294];
    D2StringHash_0 tValue;   // 0x294
};

template<> const void* entt::any::basic_vtable<D2StringHash_0>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<D2StringHash_0>::resolve() noexcept;
template<> const Type_1412531A0* entt::meta_any::try_cast<const Type_1412531A0>();   // 0x000000014128B860

// 0x00000001412531A0
template entt::meta_any entt::internal::getter<Type_1412531A0, &Type_1412531A0::tValue, entt::as_is_t>(entt::meta_handle);
