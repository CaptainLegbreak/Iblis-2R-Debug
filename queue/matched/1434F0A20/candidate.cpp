// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Guard_140339D20
{
    Guard_140339D20(void*);                 // 0x0000000140339D20
    ~Guard_140339D20();                     // 0x000000014033A950
    void* p;
};
struct Object_1434F1F30;
struct Object_1434F1F30_1;
struct Object_1434F4830_3;
struct ArchiveHeaderV1;
struct sub_000000014033A950_Object;
struct Object_1434F0A20;
struct Object_1434F0A20_1;
struct Object_1434F0A20_2;
struct Object_1434F0A20_3;
struct Object_1434F0A20_4;
struct Object_1434F0A20_5;
struct Object_1434F0A20_6;
struct Object_1434F0A20_7;
struct Object_1434F0A20
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x103];
    void* p128;                             // 0x128
    char _unk0x130[0x4];
    int n134;                               // 0x134
    int n138;                               // 0x138
    unsigned int n13C;                      // 0x13C
    char _unk0x140[0x4];
    unsigned short n144;                    // 0x144
    unsigned short n146;                    // 0x146
    char _unk0x148[0x8];
    unsigned int n150;                      // 0x150
    unsigned int n154;                      // 0x154
    long long n158;                         // 0x158
    char _unk0x160[0x134];
    unsigned int n294;                      // 0x294
    Object_1434F0A20_1* p298;               // 0x298
    long long n2A0;                         // 0x2A0
    char _unk0x2A8[0x4];
    unsigned int n2AC;                      // 0x2AC
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    void* p2C8;                             // 0x2C8
    void* p2D0;                             // 0x2D0
    void* p2D8;                             // 0x2D8
};
struct Object_1434F0A20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1434F0A20_2
{
    int n00;                                // 0x00
};
struct Object_1434F0A20_3
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
    unsigned int n0C;                       // 0x0C
};
struct Object_1434F0A20_4
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_1434F0A20_5
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1434F0A20_6
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};
struct Object_1434F0A20_7
{
    void* p00;                              // 0x00
};
struct Interface_1434F0A20
{
    virtual void vf0();
    virtual void vf1(void*, void*, int, void*);
};

extern char g_000000014B07A188[];   // 0x000000014B07A188
extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_00000001434F1E40(int*, int, int);   // 0x00000001434F1E40
int sub_00000001434F1F30(void*, Object_1434F1F30_1*, void*, void*, unsigned int, Object_1434F1F30*, void*);   // 0x00000001434F1F30
void sub_00000001434F4700(void*, unsigned int);   // 0x00000001434F4700
int sub_00000001434F4830(void*, Object_1434F4830_3*, unsigned int);   // 0x00000001434F4830
unsigned long long sub_00000001434FD070(ArchiveHeaderV1*);   // 0x00000001434FD070
int sub_00000001434FD310(void*, int, unsigned char);   // 0x00000001434FD310
unsigned long long sub_00000001434FD370(ArchiveHeaderV1*);   // 0x00000001434FD370
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void sub_00000001434FD6A0(void*, void*, int, void*);   // 0x00000001434FD6A0
void* sub_00000001434FDF30(void*);   // 0x00000001434FDF30
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
void SErrSetLastError(unsigned long);   // 0x00000001437D6850
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001434F0A20
int sub_00000001434F0A20(Object_1434F0A20* pArg1, int nArg2, Object_1434F0A20_7* pArg3)
{
    bool nLocal1 = (nArg2 & 0x20000) != 0;
    void* pLocal2 = (void*)4096;
    void* pLocal3 = 0;
    unsigned long long nLocal4 = 0;
    int nLocal7;
    do
    {
        char aLocal6[4096];
        if ((long long)pArg1->p298 >= (long long)((char*)pLocal3 + nLocal4))
        {
            pLocal3 = pArg1->p298;
            unsigned long long nLocal5 = 0;
            ((Interface_1434F0A20*)pArg1->p128)->vf1(aLocal6, pLocal3, 0x1000, &nLocal5);
            if (nLocal5 < 32 || (long long)(&pArg1->p298->n20) >= pArg1->n2A0)
            {
                SErrSetLastError(0x8510006C);
                return 0;
            }
            nLocal4 = nLocal5;
        }
        memcpy(&pArg1->n138, &aLocal6[((char*)pArg1->p298 - (char*)pLocal3)], 44);
        if (nLocal1)
        {
            pArg1->n2AC = pArg1->n150;
            pArg1->n150 &= 0xFFFFFFF;
            pArg1->n144 = 0;
        }
        nLocal7 = pArg1->n138 == 0x1A51504D && (unsigned long long)pArg1->n13C >= 32 && pArg1->n150 <= 0x40000 && pArg1->n154 <= 0x40000;
        if (!nLocal7)
        {
            if (nArg2 & 8)
            {
                SErrSetLastError(0x8510006C);
                return 0;
            }
            pArg1->p298 = (Object_1434F0A20_1*)((long long)(nArg2 & 16 ? 0x1000 : 512) + (long long)pArg1->p298);
        }
    } while (!nLocal7);
    pArg1->n294 = 512 << pArg1->n146;
    int nLocal9;
    void* pLocal8 = &nLocal9;
    pArg1->p2B8 = sub_00000001436FFFC0((void*)(unsigned long long)pArg1->n294, ((Object_1434F0A20_2*)sub_00000001414C0AC0(pLocal8, 0))->n00, 0);
    int nLocal11;
    void* pLocal10 = &nLocal11;
    pArg1->p2D0 = sub_00000001436FFFC0((void*)((unsigned long long)pArg1->n150 * 16), ((Object_1434F0A20_2*)sub_00000001414C0AC0(pLocal10, 0))->n00, 0);
    sub_00000001403361E0(pArg1->p2D0, (void*)((unsigned long long)pArg1->n150 * 16));
    pArg1->p2D8 = (Object_1434F0A20_3*)pArg1->p2D0 + pArg1->n150;
    int nLocal12;
    if (!sub_00000001434F1F30((void*)(sub_00000001434FD370((ArchiveHeaderV1*)(&pArg1->n138)) + (long long)pArg1->p298), (Object_1434F1F30_1*)(&pArg1->n2B0), pArg1->p128, pArg1->p2D0, (unsigned int)((unsigned long long)pArg1->n150 * 16), (Object_1434F1F30*)(&nLocal12), &pArg1->n24) && !nLocal1)
    {
        return 0;
    }
    sub_00000001434F1E40((int*)pArg1->p2D0, (int)((unsigned long long)pArg1->n150 * 16), sub_00000001434FD310((void*)"(hash table)", 3, 0));
    unsigned int nLocal13 = 0;
    for (; nLocal13 < pArg1->n150; ++nLocal13)
    {
        ((Object_1434F0A20_3*)pArg1->p2D0)[nLocal13].n0B = 0;
    }
    int nLocal15;
    void* pLocal14 = &nLocal15;
    pArg1->p2C0 = sub_00000001436FFFC0((void*)((unsigned long long)pArg1->n154 * 56), ((Object_1434F0A20_2*)sub_00000001414C0AC0(pLocal14, 0))->n00, 0);
    sub_00000001403361E0(pArg1->p2C0, (void*)((unsigned long long)pArg1->n154 * 56));
    pArg1->p2C8 = (Object_1434F0A20_4*)pArg1->p2C0 + pArg1->n154;
    if (!sub_00000001434F1F30((void*)(sub_00000001434FD070((ArchiveHeaderV1*)(&pArg1->n138)) + (long long)pArg1->p298), (Object_1434F1F30_1*)(&pArg1->n2B0), pArg1->p128, pArg1->p2C0, (unsigned int)((unsigned long long)pArg1->n154 * 16), (Object_1434F1F30*)(&nLocal12), &pArg1->n24) && !nLocal1)
    {
        return 0;
    }
    sub_00000001434F1E40((int*)pArg1->p2C0, (int)((unsigned long long)pArg1->n154 * 16), sub_00000001434FD310((void*)"(block table)", 3, 0));
    if (nLocal1)
    {
        void* pLocal16 = pArg1->p2C0;
        unsigned int nLocal17 = 0;
        for (; nLocal17 < pArg1->n154; ++nLocal17)
        {
            ((Object_1434F0A20_5*)pLocal16)[nLocal17].n0C &= 0xFCFFFFFF;
        }
    }
    sub_00000001434F4700(pArg1->p2C0, pArg1->n154);
    if (pArg1->n144 > 0 && pArg1->n158 > 0)
    {
        unsigned int nLocal18 = (unsigned int)((unsigned long long)pArg1->n154 << 1);
        void* pLocal19 = _alloca((unsigned long long)nLocal18);
        if (!sub_00000001434F1F30((void*)((long long)pArg1->p298 + pArg1->n158), (Object_1434F1F30_1*)(&pArg1->n2B0), pArg1->p128, pLocal19, nLocal18, (Object_1434F1F30*)(&nLocal12), &pArg1->n24))
        {
            return 0;
        }
        unsigned int nLocal20 = 0;
        for (; nLocal20 < pArg1->n154; ++nLocal20)
        {
            ((Object_1434F0A20_4*)pArg1->p2C0)[nLocal20].p00 = (void*)((long long)((Object_1434F0A20_4*)pArg1->p2C0)[nLocal20].p00 | (unsigned long long)(unsigned int)((unsigned short*)pLocal19)[nLocal20] << 32);
        }
    }
    if (pArg1->p298)
    {
        unsigned int nLocal21 = 0;
        for (; nLocal21 < pArg1->n154; ++nLocal21)
        {
            if (((Object_1434F0A20_4*)pArg1->p2C0)[nLocal21].p00)
            {
                ((Object_1434F0A20_4*)pArg1->p2C0)[nLocal21].p00 = (void*)((long long)((Object_1434F0A20_4*)pArg1->p2C0)[nLocal21].p00 + (long long)pArg1->p298);
            }
        }
    }
    if (!nLocal1)
    {
        nLocal13 = 0;
        for (; nLocal13 < pArg1->n150; ++nLocal13)
        {
            unsigned int nLocal22 = ((Object_1434F0A20_3*)pArg1->p2D0)[nLocal13].n0C;
            if (nLocal22 != -2 && nLocal22 != -1)
            {
#line 4724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                D2_ASSERT_TEXT(nLocal22 < pArg1->n154, "block < archiveptr->header.blockcount");
                if (nLocal22 >= pArg1->n154)
                {
                    SErrSetLastError(0x85100083);
                    return 0;
                }
                if (((Object_1434F0A20_4*)pArg1->p2C0)[nLocal22].n10 & 0x2000000)
                {
                    ((Object_1434F0A20_3*)pArg1->p2D0)[nLocal13].n0B = (unsigned char)(((Object_1434F0A20_3*)pArg1->p2D0)[nLocal13].n0B | 1);
                }
            }
        }
    }
    {
    Guard_140339D20 pLocal23(g_000000014B07A188);
    Object_1434F0A20_6* pLocal24 = (Object_1434F0A20_6*)sub_00000001434FD3D0(g_000000014B07A1B0);
    while (pLocal24 && pLocal24->n134 > pArg1->n134)
    {
        pLocal24 = (Object_1434F0A20_6*)sub_00000001434FDF30(pLocal24);
    }
    sub_00000001434FD6A0(g_000000014B07A1B0, pArg1, 2, pLocal24);
    }
    pArg3->p00 = pArg1;
    return sub_00000001434F4830(pArg1, (Object_1434F4830_3*)pArg1->p2C0, pArg1->n154);
}
