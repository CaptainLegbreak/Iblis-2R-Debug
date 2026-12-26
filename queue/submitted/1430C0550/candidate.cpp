// iblis: std:c++17

struct Name_14101EE10
{
    Name_14101EE10& operator=(const char* szName);   // 0x000000014101EE10
    const char* p00;                    // 0x00
};
struct Size2_1430C0550
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Size3_1430C0550
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
    int nDepth;                         // 0x08
};
struct Color_1430C0550
{
    float r, g, b, a;                   // 0x00
};
struct TextureDesc_14101D820
{
    TextureDesc_14101D820();            // 0x000000014101D820
    unsigned char n00;                  // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int a0C[2];                         // 0x0C
    Size3_1430C0550 t14;                // 0x14
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    Color_1430C0550 t2C;                // 0x2C
    bool b3C;                           // 0x3C
    bool b3D;                           // 0x3D
    Name_14101EE10 t40;                 // 0x40
};
struct Tag_1430C3630
{
    Tag_1430C3630(const Tag_1430C3630& tTag);   // 0x00000001430C3630
    ~Tag_1430C3630();                   // 0x0000000142C9C910
    void* a00[5];                       // 0x00
};
struct Texture_1430C0550
{
    Texture_1430C0550* sub_00000001430C0550(void* pDevice, Size2_1430C0550 tSize, int nFlags, unsigned char nKind, unsigned char nFormat, void* pData, const char* szName, unsigned char nHeap, Tag_1430C3630 tTag, const Color_1430C0550& tClear, bool bTiled, bool bShared);
    const char* sub_00000001430C1B70(const char* szName, ...);   // 0x00000001430C1B70
    void* sub_00000001430C0F20(void* pDevice, const TextureDesc_14101D820& tDesc, unsigned char nKind, void* pData, bool bShared, Tag_1430C3630 tTag);   // 0x00000001430C0F20
    void* sub_00000001430C12C0(void* pDevice, int nFlags);   // 0x00000001430C12C0
};
const int& bcMax(const int& nLeft, const int& nRight);   // 0x00000001404AA3B0
// iblis: differs written as the class that the calls show

// 0x00000001430C0550
Texture_1430C0550* Texture_1430C0550::sub_00000001430C0550(void* pDevice, Size2_1430C0550 tSize, int nFlags, unsigned char nKind, unsigned char nFormat, void* pData, const char* szName, unsigned char nHeap, Tag_1430C3630 tTag, const Color_1430C0550& tClear, bool bTiled, bool bShared)
{
    TextureDesc_14101D820 tDesc;
    tDesc.t40 = sub_00000001430C1B70(szName);
    tDesc.n00 = nHeap;
    tDesc.n04 = nFlags;
    tDesc.n08 = nFormat;
    tDesc.t14 = Size3_1430C0550{ bcMax(tSize.nWidth, 1), bcMax(tSize.nHeight, 1), 1 };
    tDesc.n20 = 1;
    tDesc.n24 = 1;
    tDesc.t2C = tClear;
    tDesc.b3D = !bTiled;
    sub_00000001430C0F20(pDevice, tDesc, nKind, pData, bShared, tTag);
    sub_00000001430C12C0(pDevice, nFlags);
    return this;
}
