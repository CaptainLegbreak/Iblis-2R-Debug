// Game.cpp (Terror Zones): the unsigned char at +0x5C of the client's terror-zone table (a blz::unique_ptr global, asserted
// non-null by its operator->).
#include "D2Assert.h"

struct D2TerrorZoneTableStrc
{
    char _unk0x00[0x5C];
    unsigned char b5C;                                         // +0x5C
};

template <typename T>
struct TerrorZoneUniquePtr
{
    T* pObject;

    T* operator->() const
    {
        D2_ASSERT(pObject != nullptr);
        return pObject;
    }
};

extern TerrorZoneUniquePtr<D2TerrorZoneTableStrc> g_0000000149D2C138;   // 0x0000000149D2C138

// 0x000000014036B020
unsigned char sub_000000014036B020()
{
    return g_0000000149D2C138->b5C;
}
