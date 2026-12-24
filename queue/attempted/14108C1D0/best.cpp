// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any.
// iblis: std:c++17
#include "entt/entt.hpp"

struct Value_140830D20
{
    unsigned long long nFirst;
    unsigned long long nSecond;
};
struct Type_140830D20
{
    char aUnknown00[0x8];
    Value_140830D20 tValue;                   // 0x08
};

template<> const void* entt::any::basic_vtable<Value_140830D20>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<Value_140830D20>::resolve() noexcept;
template<> const Type_140830D20* entt::meta_any::try_cast<const Type_140830D20>();   // 0x000000014108E9D0

// 0x000000014108C1D0
template entt::meta_any entt::internal::getter<Type_140830D20, &Type_140830D20::tValue, entt::as_is_t>(entt::meta_handle);
