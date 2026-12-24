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

struct Value_14081E0C0
{
    Value_14081E0C0(const Value_14081E0C0& other);
    Value_14081E0C0& operator=(Value_14081E0C0&& other);   // 0x00000001405D9CC0
    ~Value_14081E0C0();   // 0x0000000140572060

    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10, top bit set: inline storage
    char aInline[0x40];                     // 0x18
};
struct Type_14081E0C0
{
    Value_14081E0C0 tValue;                   // 0x00
};

template<> entt::internal::meta_type_node* entt::internal::meta_node<Type_14081E0C0>::resolve() noexcept;
template<> entt::id_type entt::type_seq<Type_14081E0C0>::value() noexcept;
template<> bool entt::meta_any::allow_cast<Value_14081E0C0>();   // 0x00000001411E03D0
template<> const Value_14081E0C0* entt::meta_any::try_cast<const Value_14081E0C0>();   // 0x000000014128C5E0

// 0x0000000141272080
template bool entt::internal::setter<Type_14081E0C0, &Type_14081E0C0::tValue>(entt::meta_handle, entt::meta_any);
