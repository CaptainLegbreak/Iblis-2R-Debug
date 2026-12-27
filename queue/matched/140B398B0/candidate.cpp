// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A6E50;
struct Object_140B398B0;
struct D2DrlgLevelStrc;
struct Object_140B3A720;
struct Object_140B398B0
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_1409A6E50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, Object_1409A6E50*);   // 0x00000001409A6E50
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void* sub_0000000140B3A0E0(unsigned char, D2DrlgLevelStrc*);   // 0x0000000140B3A0E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A1A0(unsigned char, void*, int, void*, void*);   // 0x0000000140B3A1A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A490(unsigned char, void*, void*, void*);   // 0x0000000140B3A490
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A5D0(unsigned char, D2DrlgLevelStrc*);   // 0x0000000140B3A5D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A690(void*, int, int);   // 0x0000000140B3A690
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A720(Object_140B3A720*);   // 0x0000000140B3A720

// 0x0000000140B398B0
void* sub_0000000140B398B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    void* pLocal1 = pArg2;
    Object_1409A6E50* pLocal2 = nullptr;
    Object_140B398B0* pLocal3 = (Object_140B398B0*)sub_00000001409AF830(nArg1, nArg3);
    D2DrlgLevelStrc* pLocal4 = nullptr;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    *pArg5 = -1;
    *pArg6 = -1;
    pLocal2 = (Object_1409A6E50*)sub_00000001409A68D0(nArg1, pLocal1, nArg3);
    if (!pLocal2->p10)
        sub_00000001409A6E50(nArg1, pLocal2);
    if (pLocal3->n90 != 0)
    {
        if (nArg4 == 13)
            pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
        else
            pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A1A0(nArg1, pLocal2, nArg4, pArg5, pArg6);
        if (!pLocal4)
        {
            sub_00000001409A7A00();
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_ASSERT_FAIL("ptRoom");
            sub_00000001409AC000();
            exit(-1);
        }
        return sub_0000000140B3A0E0(nArg1, pLocal4);
    }
    if (!pLocal4)
        pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
    if (!pLocal4)
        pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A5D0(nArg1, (D2DrlgLevelStrc*)pLocal2);
    if (!pLocal4)
        pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A690(pLocal2, 0, 0);
    if (!pLocal4)
        pLocal4 = (D2DrlgLevelStrc*)sub_0000000140B3A720((Object_140B3A720*)pLocal2);
    if (pLocal4)
    {
        if (*pArg5 == -1 || *pArg6 == -1)
        {
            *pArg5 = pLocal4->n70 / 2 + pLocal4->n68;
            *pArg6 = pLocal4->n74 / 2 + pLocal4->n6C;
        }
        return sub_0000000140B3A0E0(nArg1, pLocal4);
    }
    return nullptr;
}
