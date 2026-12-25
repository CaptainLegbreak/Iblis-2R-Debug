// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000141088560 instance:any::basic_vtable<float>
// 0x000000014109C850 instance:meta_node<float>::resolve


struct Type_142C42D90
{
    char _unk0x00[0x230];
    float tValue;   // 0x230
};

template<> const void* entt::any::basic_vtable<float>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<float>::resolve() noexcept;
template<> const Type_142C42D90* entt::meta_any::try_cast<const Type_142C42D90>();   // 0x0000000142C73160

// 0x0000000142C42D90
template entt::meta_any entt::internal::getter<Type_142C42D90, &Type_142C42D90::tValue, entt::as_is_t>(entt::meta_handle);
