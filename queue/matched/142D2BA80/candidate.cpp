// The code of 0x0000000142D2BD40 with other addresses and constants; the names are placeholders.
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any.
// iblis: std:c++17
#include "entt/entt.hpp"

// 0x00000001412191E0 instance:any::basic_vtable<Value_1406827E0>
// 0x00000001413FE060 instance:meta_node<Value_1406827E0>::resolve

struct Value_1406827E0
{
    float afValue[2];
};
struct Type_1406827E0
{
    char _unk0x00[0x18B4];
    Value_1406827E0 tValue;                   // 0x18B4
};

template<> const void* entt::any::basic_vtable<Value_1406827E0>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<Value_1406827E0>::resolve() noexcept;
template<> const Type_1406827E0* entt::meta_any::try_cast<const Type_1406827E0>();   // 0x0000000142D33200

// 0x0000000142D2BA80
template entt::meta_any entt::internal::getter<Type_1406827E0, &Type_1406827E0::tValue, entt::as_is_t>(entt::meta_handle);
