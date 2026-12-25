// iblis: std:c++17
// EnTT 3.6 (MIT) internal::getter for a data member: its value in a meta_any. The class is a placeholder; the member's type is the program's own.
#include "entt/entt.hpp"

// 0x0000000142D1FF80 instance:any::basic_vtable<TerrainLayerTileMaskOptions>
// 0x0000000142D49F90 instance:meta_node<TerrainLayerTileMaskOptions>::resolve

enum TerrainLayerTileMaskOptions : int;

struct Type_142D2D8C0
{
    char _unk0x00[0x1920];
    TerrainLayerTileMaskOptions tValue;   // 0x1920
};

template<> const void* entt::any::basic_vtable<TerrainLayerTileMaskOptions>(const operation, const any&, const void*);
template<> entt::internal::meta_type_node* entt::internal::meta_node<TerrainLayerTileMaskOptions>::resolve() noexcept;
template<> const Type_142D2D8C0* entt::meta_any::try_cast<const Type_142D2D8C0>();   // 0x0000000142D33200

// 0x0000000142D2D8C0
template entt::meta_any entt::internal::getter<Type_142D2D8C0, &Type_142D2D8C0::tValue, entt::as_is_t>(entt::meta_handle);
