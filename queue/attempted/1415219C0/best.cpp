// EnTT 3.6 (MIT) internal::setter for data set through a function: casts the value and passes it on.
// iblis: std:c++17
#include "entt/entt.hpp"

struct Value_1405C6C10;
struct Type_1405C6C10;
void sub_00000001415325B0(Type_1405C6C10& tInstance, Value_1405C6C10* tValue);   // 0x00000001415325B0

template<> entt::internal::meta_type_node* entt::internal::meta_node<Value_1405C6C10*>::resolve() noexcept;
template<> Value_1405C6C10* const* entt::meta_any::try_cast<Value_1405C6C10* const>();
template<> Type_1405C6C10* entt::meta_any::try_cast<Type_1405C6C10>();   // 0x0000000141525530

// 0x00000001415219C0
template bool entt::internal::setter<Type_1405C6C10, &sub_00000001415325B0>(entt::meta_handle, entt::meta_any);
