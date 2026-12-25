// The code of 0x0000000141250DE0 with other addresses and constants; the names are placeholders.
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any.
// iblis: std:c++17
#include "entt/entt.hpp"

// 0x0000000141088AD0 instance:any::basic_vtable<Value_1407BE500>
// 0x000000014109CE20 instance:meta_node<Value_1407BE500>::resolve

enum class Value_1407BE500 : unsigned char;
struct Type_1407BE500
{
    char _unk0x00[0x18];
    Value_1407BE500 tValue;                   // 0x18
};

template<> const void* entt::any::basic_vtable<Value_1407BE500>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<Value_1407BE500>::resolve() noexcept;
template<> const Type_1407BE500* entt::meta_any::try_cast<const Type_1407BE500>();   // 0x000000014108E9D0

// 0x000000014108CF90
template entt::meta_any entt::internal::getter<Type_1407BE500, &Type_1407BE500::tValue, entt::as_is_t>(entt::meta_handle);
