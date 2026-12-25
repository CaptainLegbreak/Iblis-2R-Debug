// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any.
// iblis: std:c++17
#include "entt/entt.hpp"

// 0x0000000142A79020 instance:any::basic_vtable<Value_1407BE500>
// 0x0000000142AB7380 instance:meta_node<Value_1407BE500>::resolve

enum class Value_1407BE500 : unsigned char;
struct Type_1407BE500
{
    char aUnknown00[0xC6];
    Value_1407BE500 tValue;                   // 0xC6
};

template<> const void* entt::any::basic_vtable<Value_1407BE500>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<Value_1407BE500>::resolve() noexcept;
template<> const Type_1407BE500* entt::meta_any::try_cast<const Type_1407BE500>();   // 0x0000000142A94D00

// 0x0000000142A8C030
template entt::meta_any entt::internal::getter<Type_1407BE500, &Type_1407BE500::tValue, entt::as_is_t>(entt::meta_handle);
