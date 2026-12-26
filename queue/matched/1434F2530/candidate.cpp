// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
// iblis: eh:sc
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434F1F30;
struct Object_1434F1F30_1;
struct Object_1434F20F0_1;
struct Object_14350F9A0;
struct sub_000000014033A950_Object;
struct Object_1434F2530;
struct Object_1434F2530_1;
struct Object_1434F2530_2;
struct Object_1434F2530_3;
struct Object_1434F2530_4;
struct Object_1434F2530
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x103];
    void* p128;                         // 0x128
    char _unk0x130[0x164];
    unsigned int n294;                  // 0x294
    char _unk0x298[0x10];
    int n2A8;                           // 0x2A8
    char _unk0x2AC[0x4];
    void* p2B0;                         // 0x2B0
};
struct Object_1434F2530_1
{
    char _unk0x00[0x130];
    Object_1434F2530* p130;             // 0x130
    void* p138;                         // 0x138
    int n140;                           // 0x140
    unsigned int n144;                  // 0x144
    int n148;                           // 0x148
    char _unk0x14C[0x2C];
    int n178;                           // 0x178
    char _unk0x17C[0x8];
    unsigned int n184;                  // 0x184
    void* p188;                         // 0x188
    int n190;                           // 0x190
    char _unk0x194[0x18];
    int n1AC;                           // 0x1AC
    int n1B0;                           // 0x1B0
};
struct Object_1434F2530_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1434F2530_3
{
    char _unk0x00[0x294];
    int n294;                           // 0x294
};
struct Object_1434F2530_4
{
    char _unk0x00[0x294];
    int n294;                           // 0x294
};
struct Interface_1434F2530
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1434F2530_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1434F2530_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_00000001434F1E40(int*, int, int);   // 0x00000001434F1E40
int sub_00000001434F1F30(void*, Object_1434F1F30_1*, void*, void*, unsigned int, Object_1434F1F30*, void*);   // 0x00000001434F1F30
int sub_00000001434F20F0(long long, void*, void*, unsigned int, Object_1434F20F0_1*);   // 0x00000001434F20F0
int sub_00000001434F2470(void*, void*, int);   // 0x00000001434F2470
int SCompCompress(void*, Object_14350F9A0*, long long, unsigned int, void*);   // 0x000000014350F9A0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Lock_1434F2530
{
    Lock_1434F2530(void*);   // 0x0000000140339D20
    ~Lock_1434F2530();   // 0x000000014033A950
    void* p;
};
// 0x00000001434F2530
int sub_00000001434F2530(Object_1434F2530_1* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, Object_1434F2530_2* pArg5, int nArg6)
{
    int nLocal1 = 0;
    while (true)
    {
        if (nArg2 & pArg1->p130->n294 - 1)
        {
#line 1556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("(location & (file->archive->sectorsize - 1)) == 0");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return 1;
    }
    pArg5->n00 = 0;
    if (!nArg4)
    {
        return 0;
    }
    int singleSectorFile = (pArg1->n148 & 0x1000000) != 0;
    int nLocal3 = (pArg1->n148 & 0xFF00) != 0;
    if (nLocal3 && !singleSectorFile && !pArg1->n190)
    {
        int nLocal4 = 0;
        {
        Lock_1434F2530 lock(&pArg1->p130->n18);
        void* pLocal6 = pArg1->p130->p2B0;
                pArg1->p188 = ((Interface_1434F2530*)bc::AllocatorInstance())->vf1((void*)((unsigned long long)(pArg1->n184 + 1) << 2), 16);
        if (!sub_00000001434F1F30(pArg1->p138, (Object_1434F1F30_1*)(&pLocal6), pArg1->p130->p128, pArg1->p188, (unsigned int)((unsigned long long)(pArg1->n184 + 1) << 2), (Object_1434F1F30*)(&nLocal4), &pArg1->p130->n24))
        {
            return 2;
        }
        pArg1->p130->p2B0 = pLocal6;
        }
        if (pArg1->n148 & 0x10000)
        {
            sub_00000001434F1E40((int*)pArg1->p188, nLocal4, pArg1->n178 + 0xFFFFFFFF);
        }
        unsigned int nLocal9 = 0;
        for (; nLocal9 < pArg1->n184; ++nLocal9)
        {
            if ((unsigned int)((int*)pArg1->p188)[nLocal9] > (unsigned int)((int*)pArg1->p188)[nLocal9 + 1])
            {
                return !(pArg1->p130->n2A8 & 0x20000) ? 9 : 0;
            }
        }
        pArg1->n190 = 1;
    }
    unsigned int nLocal10 = nArg2;
    unsigned int nLocal11 = nArg4;
    if (pArg1->n190)
    {
        Object_1434F2530_3* pLocal12 = (Object_1434F2530_3*)pArg1->p130;
        nLocal10 = ((int*)pArg1->p188)[nArg2 / (unsigned int)pLocal12->n294];
        nLocal11 = ((int*)pArg1->p188)[(nArg2 + nArg4) / pArg1->p130->n294] - nLocal10;
    }
    else
    {
        if (singleSectorFile)
        {
#line 1619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_TEXT(!nArg2 && nArg4 == pArg1->n144, "location == 0 && bytes == file->block.sizefile");
            nLocal11 = pArg1->n140;
        }
    }
    void* pLocal13 = pArg3;
    if (nLocal3 && (pLocal13 = ((Interface_1434F2530_1*)bc::AllocatorInstance())->vf1((void*)((unsigned long long)nLocal11 + 4), 16), !pLocal13))
    {
        return 3;
    }
    unsigned int nLocal15 = 0;
    {
    Lock_1434F2530 lock(&pArg1->p130->n18);
    void* pLocal17 = pArg1->p130->p2B0;
    if (nArg6)
    {
        if (!sub_00000001434F20F0((long long)((char*)pArg1->p138 + nLocal10), &pArg1->p130->n24, pLocal13, nLocal11, (Object_1434F20F0_1*)(&nLocal15)))
        {
            if (pLocal13 != pArg3)
            {
                                ((Interface_1434F2530_2*)bc::AllocatorInstance())->vf4(pLocal13);
            }
            return 4;
        }
    }
    else
    {
        if (!sub_00000001434F1F30((char*)pArg1->p138 + nLocal10, (Object_1434F1F30_1*)(&pLocal17), pArg1->p130->p128, pLocal13, nLocal11, (Object_1434F1F30*)(&nLocal15), &pArg1->p130->n24))
        {
            if (pLocal13 != pArg3)
            {
                                ((Interface_1434F2530_3*)bc::AllocatorInstance())->vf4(pLocal13);
            }
            return 5;
        }
    }
    pArg1->p130->p2B0 = pLocal17;
    }
    unsigned int nLocal22 = nArg4;
    if (nLocal15 < nLocal11)
    {
        if (pArg1->n190)
        {
            nLocal22 = 0;
            Object_1434F2530_4* pLocal23 = (Object_1434F2530_4*)pArg1->p130;
            unsigned int nLocal24 = nArg2 / (unsigned int)pLocal23->n294 + 1;
            while (nLocal24 <= pArg1->n184 && nLocal15 >= ((int*)pArg1->p188)[nLocal24] - nLocal10)
            {
                ++nLocal24;
                nLocal22 += pArg1->p130->n294;
            }
        }
        else
        {
            if (singleSectorFile)
            {
                if (pLocal13 != pArg3)
                {
                                        ((Interface_1434F2530_4*)bc::AllocatorInstance())->vf4(pLocal13);
                }
                return 6;
            }
            else
            {
                nLocal22 = nLocal15;
            }
        }
    }
    unsigned int nLocal26 = pArg1->p130->n294;
    unsigned int nLocal27 = nArg2 / nLocal26;
    int nLocal28 = (nLocal22 + nLocal26 - 1) / nLocal26;
    if (singleSectorFile)
    {
        nLocal28 = 1;
        nLocal26 = pArg1->n140;
    }
    if (pArg1->n148 & 0x10000)
    {
        unsigned int nLocal29 = 0;
        unsigned int nLocal30 = nLocal27;
        int nLocal31 = nLocal28;
        int nLocal32;
        while (nLocal30 < pArg1->n184 && (nLocal32 = nLocal31, --nLocal31, nLocal32))
        {
            unsigned int nLocal33;
            if (pArg1->n190)
            {
                nLocal33 = ((int*)pArg1->p188)[nLocal30 + 1] - ((int*)pArg1->p188)[nLocal30];
            }
            else
            {
                if (singleSectorFile)
                {
                    nLocal33 = nLocal26;
                }
                else
                {
                    nLocal33 = pArg1->p130->n294 < nLocal22 - nLocal29 ? pArg1->p130->n294 : nLocal22 - nLocal29;
                    if (nLocal30 == pArg1->n184 - 1 && pArg1->n144 & pArg1->p130->n294 - 1)
                    {
                        nLocal33 = nLocal33 < (pArg1->n144 & pArg1->p130->n294 - 1) ? nLocal33 : pArg1->n144 & pArg1->p130->n294 - 1;
                    }
                }
            }
            sub_00000001434F1E40((int*)(&((char*)pLocal13)[nLocal29]), nLocal33 & 0xFFFFFFFC, pArg1->n178 + nLocal30);
            ++nLocal30;
            nLocal29 += nLocal33;
        }
    }
    if (nLocal3)
    {
        unsigned int nLocal34 = 0;
        unsigned int nLocal35 = 0;
        unsigned int nLocal36 = nLocal27;
        int nLocal37 = nLocal28;
        int nLocal38;
        while (nLocal36 < pArg1->n184 && (nLocal38 = nLocal37, --nLocal37, nLocal38))
        {
            unsigned int nLocal39;
            unsigned int nLocal40;
            if (pArg1->n190)
            {
                nLocal39 = ((int*)pArg1->p188)[nLocal36 + 1] - ((int*)pArg1->p188)[nLocal36];
                nLocal40 = nLocal36 == pArg1->n184 - 1 ? (pArg1->n144 && !(pArg1->n144 & pArg1->p130->n294 - 1) ? pArg1->p130->n294 : pArg1->n144 & pArg1->p130->n294 - 1) : pArg1->p130->n294;
            }
            else
            {
#line 1769 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                D2_ASSERT_TEXT(singleSectorFile, "singleSectorFile");
                nLocal39 = nLocal15;
                nLocal40 = pArg1->n144;
            }
            if (nLocal40 > nLocal39)
            {
                switch (pArg1->n148 & 0xFF00)
                {
                default:
                {
                    if (pLocal13 != pArg3)
                    {
                                                ((Interface_1434F2530_5*)bc::AllocatorInstance())->vf4(pLocal13);
                    }
                    return 7;
                }
                case 256:
                {
                    if (!sub_00000001434F2470(&((char*)pArg3)[nLocal34], &((char*)pLocal13)[nLocal35], nLocal39))
                    {
#line 1788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                        D2_ASSERT_TEXT(pLocal13 != pArg3, "diskbuffer != buffer");
                                                ((Interface_1434F2530_6*)bc::AllocatorInstance())->vf4(pLocal13);
                        return 8;
                    }
                    break;
                }
                case 512:
                {
                    unsigned int nLocal43 = nLocal40;
                        unsigned char nLocal44;
                    if (pArg1->n1AC && pArg1->n1B0 != 1 && (nLocal44 = ((unsigned char*)pLocal13)[nLocal35], nLocal44 & 192))
                    {
                        pArg1->n1B0 = 1;
                    }
                    if (!SCompCompress(&((char*)pArg3)[nLocal34], (Object_14350F9A0*)(&nLocal43), (long long)(&((char*)pLocal13)[nLocal35]), nLocal39, &pArg1->p130->n24))
                    {
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                        D2_ASSERT_TEXT(pLocal13 != pArg3, "diskbuffer != buffer");
                                                ((Interface_1434F2530_7*)bc::AllocatorInstance())->vf4(pLocal13);
                        return 8;
                    }
                }
                }
            }
            else
            {
                if (pLocal13 != pArg3)
                {
                    memcpy(&((char*)pArg3)[nLocal34], &((char*)pLocal13)[nLocal35], (unsigned long long)nLocal40);
                }
            }
            nLocal34 += nLocal40;
            nLocal35 += nLocal39;
            ++nLocal36;
        }
    }
    if (pLocal13 != pArg3)
    {
                ((Interface_1434F2530_8*)bc::AllocatorInstance())->vf4(pLocal13);
    }
    pArg5->n00 = nLocal22;
    return 0;
}
