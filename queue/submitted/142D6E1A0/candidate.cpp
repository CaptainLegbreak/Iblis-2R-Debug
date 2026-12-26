// iblis: std:c++17

namespace tracy
{
struct SourceLocationData;
struct ScopedZone
{
    ScopedZone(const SourceLocationData* pLocation, bool bActive);   // 0x000000014033A3B0
    ~ScopedZone();   // 0x000000014033AAB0
    void* a00[2];                       // 0x00
};
}
struct Bits_142D71A50
{
    bool sub_0000000142D71A50(unsigned long long nBit) const;   // 0x0000000142D71A50
};
struct Constants_14B018CC0
{
    unsigned int a00[12];               // 0x00
    unsigned int a30[24];               // 0x30
};
struct Handle_142D366D0
{
    void* p00;                          // 0x00
};
struct Handle_142D6E1A0
{
    Handle_142D6E1A0(const Handle_142D366D0& tHandle);   // 0x0000000142D366D0
    ~Handle_142D6E1A0();   // 0x0000000140386E20
    bool sub_0000000140388800() const;   // 0x0000000140388800
    unsigned int& sub_00000001403888C0() const;   // 0x00000001403888C0
    void* p00;                          // 0x00
};
struct Bin_14AFCDFF0
{
    char _unk0x00[0x10];
    Handle_142D366D0 t10;               // 0x10
    char _unk0x18[0x8];
};

extern const tracy::SourceLocationData g_00000001479CEC30;   // 0x00000001479CEC30
extern Constants_14B018CC0 g_000000014B018CC0;   // 0x000000014B018CC0
// iblis: differs written as the class that the calls show
extern bool* g_000000014B0199A8;   // 0x000000014B0199A8
// iblis: differs written as the class that the calls show
extern Bin_14AFCDFF0 g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs written as the class that the calls show
void* sub_00000001403361E0(void* pData, unsigned long long nSize);   // 0x00000001403361E0
// iblis: differs written as the class that the calls show
Bits_142D71A50* sub_0000000142D6B860(void* pBits);   // 0x0000000142D6B860
// iblis: differs written as the class that the calls show
int sub_0000000142D6B790(int nBin);   // 0x0000000142D6B790

// 0x0000000142D6E1A0
void sub_0000000142D6E1A0()
{
    tracy::ScopedZone tZone(&g_00000001479CEC30, true);
    sub_00000001403361E0(&g_000000014B018CC0, sizeof(g_000000014B018CC0));
    unsigned int* pDirty = g_000000014B018CC0.a00;
    unsigned int* pState = g_000000014B018CC0.a30;
    for (int i = 0; i < 324; ++i)
    {
        int nBit = i % 32;
        const Bits_142D71A50* pBits = sub_0000000142D6B860(g_000000014B0199A8);
        bool bDirty = pBits->sub_0000000142D71A50(i);
        if (bDirty)
        {
            *pDirty |= 1 << nBit;
        }
        if (nBit == 31)
        {
            ++pDirty;
        }
        int nStateBit = i * 2 % 32;
        int nBin = sub_0000000142D6B790(i);
        Handle_142D6E1A0 tHandle(g_000000014AFCDFF0[nBin].t10);
        if (tHandle.sub_0000000140388800())
        {
            unsigned int nState = tHandle.sub_00000001403888C0() << nStateBit;
            unsigned int nOld = *pState;
            *pState = nOld | nState;
        }
        if (nStateBit == 30)
        {
            ++pState;
        }
    }
    *g_000000014B0199A8 = false;
}
