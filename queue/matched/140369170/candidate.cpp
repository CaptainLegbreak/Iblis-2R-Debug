// Game.cpp (Terror Zones): sets the int at +0x28 of the client's terror-zone table (a blz::unique_ptr global,
// asserted non-null by its operator->).

struct D2TerrorZoneTableStrc
{
    char _unk0x00[0x28];
    int n28;                                         // +0x28
};

template <typename T>
struct TerrorZoneUniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};

extern TerrorZoneUniquePtr<D2TerrorZoneTableStrc> g_0000000149D2C138;   // 0x0000000149D2C138

// 0x0000000140369170
void sub_0000000140369170(int nValue)
{
    g_0000000149D2C138->n28 = nValue;
}
