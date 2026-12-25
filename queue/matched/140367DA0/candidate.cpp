// Game.cpp (Terror Zones): the int at +0xC of the client's terror-zone table (a blz::unique_ptr global, asserted
// non-null by its operator->).

struct D2TerrorZoneTableStrc
{
    char _unk0x00[0xC];
    int nC;                                         // +0xC
};

template <typename T>
struct TerrorZoneUniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};

extern TerrorZoneUniquePtr<D2TerrorZoneTableStrc> g_0000000149D2C138;   // 0x0000000149D2C138

// 0x0000000140367DA0
int sub_0000000140367DA0()
{
    return g_0000000149D2C138->nC;
}
