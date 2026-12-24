// EnTT 3.6 (MIT) internal::setter for a string data member: casts the value (a copy) and move-assigns it.
// iblis: std:c++17
#include "D2R/Allocator.h"
#include "entt/entt.hpp"

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_14007A040
{
    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390
};

struct Value_140828DA0
{
    Value_140828DA0(const Value_140828DA0& other);
    Value_140828DA0& operator=(Value_140828DA0&& other);   // 0x0000000140FA5040
    ~Value_140828DA0();   // 0x0000000140366EE0

    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10, top bit set: inline storage
    char aInline[0xA0];                     // 0x18
};
struct Type_140828DA0
{
    Value_140828DA0 tValue;                   // 0x00
};

template<> entt::internal::meta_type_node* entt::internal::meta_node<Type_140828DA0>::resolve() noexcept;
template<> entt::id_type entt::type_seq<Type_140828DA0>::value() noexcept;
template<> bool entt::meta_any::allow_cast<Value_140828DA0>();   // 0x00000001411E04F0
template<> const Value_140828DA0* entt::meta_any::try_cast<const Value_140828DA0>();   // 0x000000014128C700

// 0x00000001412722A0
template bool entt::internal::setter<Type_140828DA0, &Type_140828DA0::tValue>(entt::meta_handle, entt::meta_any);
