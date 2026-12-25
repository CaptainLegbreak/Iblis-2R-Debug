// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0
#include "entt/entt.hpp"

// 0x0000000141219990 instance:any::basic_vtable<EmbeddedString64>
// 0x00000001413FE820 instance:meta_node<EmbeddedString64>::resolve

struct EmbeddedString64   // the program's blz::basic_embedded_string<char,64,blz::char_traits<char>,blz::allocator<char> >
{
    EmbeddedString64(const EmbeddedString64& tOther);   // 0x00000001405D8670
    char aData[0x58];
};

struct Type_142C491F0
{
    char _unk0x00[0xE8];
    EmbeddedString64 tValue;   // 0xE8
};

template<> const void* entt::any::basic_vtable<EmbeddedString64>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<EmbeddedString64>::resolve() noexcept;
template<> const Type_142C491F0* entt::meta_any::try_cast<const Type_142C491F0>();   // 0x0000000142C74120

// 0x0000000142C491F0
template entt::meta_any entt::internal::getter<Type_142C491F0, &Type_142C491F0::tValue, entt::as_is_t>(entt::meta_handle);
