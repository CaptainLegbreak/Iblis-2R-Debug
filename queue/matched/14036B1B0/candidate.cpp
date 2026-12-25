// The code of 0x00000001403694F0 with other addresses and constants; the names are placeholders.
struct D2TerrorZoneTableStrc
{
    char _unk0x00[0x64];
    int n64;                                         // +0x64
};

template <typename T>
struct TerrorZoneUniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};

extern TerrorZoneUniquePtr<D2TerrorZoneTableStrc> g_0000000149D2C138;   // 0x0000000149D2C138

// 0x000000014036B1B0
int sub_000000014036B1B0()
{
    return g_0000000149D2C138->n64;
}
