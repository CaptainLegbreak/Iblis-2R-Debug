// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
#include "entt/entt.hpp"

// 0x0000000142D1FCD0 instance:any::basic_vtable<EmbeddedString16>
// 0x0000000142D49DA0 instance:meta_node<EmbeddedString16>::resolve

struct EmbeddedString16   // the program's blz::basic_embedded_string<char,16,blz::char_traits<char>,blz::allocator<char> >
{
    EmbeddedString16(const EmbeddedString16& tOther);   // 0x00000001404B62D0
    char aData[0x30];
};

struct Type_142D2CDC0
{
    char _unk0x00[0x17F8];
    EmbeddedString16 tValue;   // 0x17F8
};

template<> const void* entt::any::basic_vtable<EmbeddedString16>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<EmbeddedString16>::resolve() noexcept;
template<> const Type_142D2CDC0* entt::meta_any::try_cast<const Type_142D2CDC0>();   // 0x0000000142D33200

// 0x0000000142D2CDC0
template entt::meta_any entt::internal::getter<Type_142D2CDC0, &Type_142D2CDC0::tValue, entt::as_is_t>(entt::meta_handle);
