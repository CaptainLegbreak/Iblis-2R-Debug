// Game.cpp (Terror Zones): the int at +0x8 of the client's terror-zone table (a blz::unique_ptr global, asserted
// non-null by its operator->).
#include "D2Assert.h"

struct D2TerrorZoneTableStrc
{
    char _unk0x00[0x8];
    int n8;                                         // +0x8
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

// 0x0000000140369110
int sub_0000000140369110()
{
    return g_0000000149D2C138->n8;
}
