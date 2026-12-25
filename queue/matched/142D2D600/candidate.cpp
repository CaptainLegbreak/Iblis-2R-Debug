// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
#include "entt/entt.hpp"

// 0x0000000141219C40 instance:any::basic_vtable<EmbeddedString155>
// 0x00000001413FEA10 instance:meta_node<EmbeddedString155>::resolve

struct EmbeddedString155   // the program's blz::basic_embedded_string<char,155,blz::char_traits<char>,blz::allocator<char> >
{
    EmbeddedString155(const EmbeddedString155& tOther);   // 0x000000014052EE20
    char aData[0xB8];
};

struct Type_142D2D600
{
    char _unk0x00[0x378];
    EmbeddedString155 tValue;   // 0x378
};

template<> const void* entt::any::basic_vtable<EmbeddedString155>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<EmbeddedString155>::resolve() noexcept;
template<> const Type_142D2D600* entt::meta_any::try_cast<const Type_142D2D600>();   // 0x0000000142D33200

// 0x0000000142D2D600
template entt::meta_any entt::internal::getter<Type_142D2D600, &Type_142D2D600::tValue, entt::as_is_t>(entt::meta_handle);
