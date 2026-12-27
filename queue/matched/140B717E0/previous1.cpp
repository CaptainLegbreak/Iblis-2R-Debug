// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6FF90;
struct Object_140B6FF90_4;
struct Object_140B71270;
struct Object_143EAE560;
struct Object_140B717E0;
struct Object_140B717E0_1;
struct Object_140B717E0_2;
struct Object_140B717E0_3;
struct Object_140B717E0_4;
struct Object_140B717E0_5;
struct Object_140B717E0_6;
struct Object_140B717E0_7;
struct Object_140B717E0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x24];
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    Object_140B717E0_5* p90;            // 0x90
    void* p98;                          // 0x98
};
struct Object_140B717E0_1
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B717E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    Object_140B717E0_1* p20;            // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_140B717E0_3
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_140B717E0_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140B717E0_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B717E0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0
void* sub_0000000140B6FF90(unsigned char, Object_140B6FF90*, Object_140B6FF90_4*, int, int, void*, void*);   // 0x0000000140B6FF90
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
void sub_0000000140B71270(unsigned char, Object_140B71270*, int);   // 0x0000000140B71270
void* sub_0000000140B75700(void*);   // 0x0000000140B75700
extern "C" void exit(int);
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(Object_143EAE560*);   // 0x0000000143EAE560

// 0x0000000140B717E0
void sub_0000000140B717E0(unsigned char nArg1, Object_140B717E0* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    --nArg3;
    --nArg4;
    if ((nArg3 > 0) == false)
    {
        sub_00000001409A7A00();
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("nX > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg4 > 0) == false)
    {
        sub_00000001409A7A00();
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("nY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg2->n58 |= 0x800000;
    unsigned char nLocal1 = (unsigned char)((unsigned long long)((long long)pArg5 & 0x3F00000) >> 20);
    Object_140B717E0_2* pLocal2 = (Object_140B717E0_2*)pArg2->p80;
    int nLocal3 = sub_0000000140B39FB0(nArg1, pArg2->p98, nLocal1);
    while (pLocal2 && pLocal2->p20->n2C != nLocal3)
    {
        pLocal2 = (Object_140B717E0_2*)pLocal2->p08;
    }
    if (!pLocal2)
    {
        return;
    }
    sub_0000000140B71270(nArg1, (Object_140B71270*)pLocal2, nArg6);
    Object_140B717E0_3* pLocal4 = (Object_140B717E0_3*)pLocal2->p20;
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("pctWarpDef");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal4->n50)
    {
        return;
    }
    unsigned char nLocal5 = (unsigned char)((unsigned long long)((long long)pArg5 & 0xFF00) >> 8);
    int nLocal6 = 0;
    for (; nLocal6 < 4; ++nLocal6)
    {
        unsigned int nLocal7 = nLocal6 << 8 | 0x400 | nLocal5 << 20;
        void* pLocal8 = FindHTile(pArg2, 0, (void*)(unsigned long long)nLocal7);
        Object_140B717E0_4* pLocal9 = (Object_140B717E0_4*)sub_0000000140B6FF90(nArg1, (Object_140B6FF90*)pArg2, (Object_140B6FF90_4*)(&pLocal2->n28), nArg3 + ((int*)((void**)(void*)"" + nLocal6))[0], nArg4 + ((int*)((void**)(void*)"" + nLocal6))[1], (void*)(unsigned long long)nLocal7, pLocal8);
        pLocal9->n18 |= 8;
    }
    Object_140B717E0_6* pLocal10 = (Object_140B717E0_6*)(&pArg2->p90->n20);
    Object_140B717E0_7* pLocal11 = (Object_140B717E0_7*)sub_0000000140B75700(&pLocal10->n20);
    nLocal6 = 0;
    for (; nLocal6 < pArg2->p90->n14; ++nLocal6)
    {
        if (sub_0000000143EAE420(pLocal11->p20) == nLocal5 && (unsigned int)sub_0000000143EAE560((Object_143EAE560*)pLocal11->p20) < 4)
        {
            pLocal11->p30 = pLocal2->p18;
            pLocal2->p18 = pLocal11;
        }
        pLocal11 = (Object_140B717E0_7*)(&pLocal11->n48);
    }
}
