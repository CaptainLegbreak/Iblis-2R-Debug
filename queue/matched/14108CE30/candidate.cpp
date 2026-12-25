// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
#include "entt/entt.hpp"

// 0x0000000141088820 instance:any::basic_vtable<EmbeddedString48>
// 0x000000014109CC30 instance:meta_node<EmbeddedString48>::resolve

struct EmbeddedString48   // the program's blz::basic_embedded_string<char,48,blz::char_traits<char>,blz::allocator<char> >
{
    EmbeddedString48(const EmbeddedString48& tOther);   // 0x0000000141090760
    char aData[0x48];
};

struct Type_14108CE30
{
    char _unk0x00[0x30];
    EmbeddedString48 tValue;   // 0x30
};

template<> const void* entt::any::basic_vtable<EmbeddedString48>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<EmbeddedString48>::resolve() noexcept;
template<> const Type_14108CE30* entt::meta_any::try_cast<const Type_14108CE30>();   // 0x000000014108E9D0

// 0x000000014108CE30
template entt::meta_any entt::internal::getter<Type_14108CE30, &Type_14108CE30::tValue, entt::as_is_t>(entt::meta_handle);
