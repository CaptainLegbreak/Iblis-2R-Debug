// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B8F0;
struct Object_140B900F0;
struct Object_140B903C0;
struct Object_140B903C0_2;
struct Object_140B8FAE0;
struct Object_140B8FAE0_1;
struct Object_140B8FAE0_2;
struct Object_140B8FAE0_3;
struct Object_140B8FAE0_4;
struct Object_140B8FAE0_5;
struct Object_140B8FAE0_6;
struct Object_140B8FAE0_7;
struct Object_140B8FAE0_8;
struct Object_140B8FAE0_9;
struct Object_140B8FAE0_10;
struct Object_140B8FAE0_11;
struct Object_140B8FAE0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct alignas(8) Object_140B8FAE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    Object_140B8FAE0_7* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x10];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x18];
    void* p78;                          // 0x78
    char _unk0x80[0xC4E0];
    int nC560;                          // 0xC560
    char _unk0xC564[0x4];
};
struct Object_140B8FAE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
};
struct Object_140B8FAE0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
};
struct Object_140B8FAE0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    long long aC0[24];
    Object_140B8FAE0_3 a180[6];
    Object_140B8FAE0_4 a210[1];
};
struct Object_140B8FAE0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140B8FAE0_6* p10;            // 0x10
};
struct Object_140B8FAE0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8FAE0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8FAE0_8
{
    long long _unk0x00[1];
};
struct Object_140B8FAE0_9
{
    void* p00;                          // 0x00
};
struct Object_140B8FAE0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8FAE0_11
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x14];
    void* p28;                          // 0x28
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B8F0(Object_140A2B8F0*, int, int);   // 0x0000000140A2B8F0
int sub_0000000140B07A50(int, int, int, int);   // 0x0000000140B07A50
void* sub_0000000140B80520(unsigned char);   // 0x0000000140B80520
void* sub_0000000140B900F0(Object_140B900F0*);   // 0x0000000140B900F0
int sub_0000000140B901B0(int, int, int, int);   // 0x0000000140B901B0
void* sub_0000000140B90290(unsigned char, unsigned char);   // 0x0000000140B90290
void* sub_0000000140B904D0(Object_140B900F0*, int, Object_140B903C0_2*, Object_140B903C0*);   // 0x0000000140B904D0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void exit(int);

// 0x0000000140B8FAE0
int sub_0000000140B8FAE0(Object_140B8FAE0* pArg1, int nArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg1->n00 == 3) == false)
    {
        sub_00000001409A7A00();
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B8FAE0_2* pLocal1 = (Object_140B8FAE0_2*)pArg1->p18;
    Object_140B8FAE0_1 tLocal2;
    memset(&tLocal2.n58, 0, 24);
    memset(&tLocal2.n40, 0, 24);
    tLocal2.n58 = (pLocal1->a180[nArg2].n00 - pArg1->n24) / 8;
    tLocal2.n5C = (pLocal1->a180[nArg2].n04 - pArg1->n28) / 8;
    tLocal2.n40 = (pLocal1->a210[nArg2].n00 - pArg1->n24) / 8;
    tLocal2.n44 = (pLocal1->a210[nArg2].n04 - pArg1->n28) / 8;
    int nLocal3 = tLocal2.n58;
    int nLocal4 = tLocal2.n5C;
    int nLocal5 = tLocal2.n40;
    int nLocal6 = tLocal2.n44;
    if (sub_000000014041DF40(nLocal3 - nLocal5) + sub_000000014041DF40(nLocal4 - nLocal6) < 2)
    {
        pLocal1->aC0[nArg2] = (long long)sub_0000000140B80520(0);
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->n00 = nLocal3;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->n04 = nLocal4;
        tLocal2.p38 = sub_0000000140B80520(0);
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10 = (Object_140B8FAE0_6*)tLocal2.p38;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10->n00 = nLocal5;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10->n04 = nLocal6;
        return 1;
    }
    void* pLocal8 = &pLocal1->nA8;
    unsigned char nLocal9 = (unsigned char)(sub_0000000140B07A50(nLocal3, nLocal4, nLocal5, nLocal6) / 2);
    if (!sub_0000000140A2B8F0((Object_140A2B8F0*)pLocal8, nLocal3, nLocal4))
    {
        sub_00000001409A7A00();
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("DrlgCoordsTestInclude(ptCoordsRoom, nSrceX, nSrceY)");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140A2B8F0((Object_140A2B8F0*)pLocal8, nLocal5, nLocal6))
    {
        sub_00000001409A7A00();
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("DrlgCoordsTestInclude(ptCoordsRoom, nDestX, nDestY)");
        sub_00000001409AC000();
        exit(-1);
    }
    tLocal2.n08 = 0;
    tLocal2.n04 = sub_0000000140B901B0(nLocal3, nLocal4, nLocal5, nLocal6);
    tLocal2.n00 = tLocal2.n04;
    tLocal2.n0C = nLocal3;
    tLocal2.n10 = nLocal4;
    tLocal2.n14 = -1;
    tLocal2.p18 = (Object_140B8FAE0_7*)sub_0000000140B90290(nLocal9, nLocal9);
    tLocal2.n20 = (unsigned char)(tLocal2.p18->n00 + nLocal9 & 3);
    tLocal2.p30 = 0;
    tLocal2.p28 = 0;
    tLocal2.nC560 = 0;
    tLocal2.p78 = sub_0000000140B900F0((Object_140B900F0*)(&tLocal2.p78));
    int nLocal10 = tLocal2.n00 + tLocal2.n00 / 2;
    int nLocal11 = nLocal10 + 35;
    Object_140B8FAE0_11* pLocal12;
    do
    {
        memcpy(tLocal2.p78, &tLocal2, 56);
        pLocal12 = (Object_140B8FAE0_11*)sub_0000000140B904D0((Object_140B900F0*)(&tLocal2.p78), nLocal10, (Object_140B903C0_2*)pArg1, (Object_140B903C0*)(&tLocal2.n40));
        nLocal10 += 5;
        if (tLocal2.nC560 >= 900)
        {
            return 0;
        }
        tLocal2.nC560 = 1;
    } while (!pLocal12 && nLocal10 < nLocal11);
    if (!pLocal12)
    {
        return 0;
    }
    Object_140B8FAE0_9* pLocal13 = (Object_140B8FAE0_9*)(&pLocal1->aC0[nArg2]);
    Object_140B8FAE0_10* pLocal14 = 0;
    while (pLocal12)
    {
        if (pLocal13->p00)
        {
            pLocal14->p10 = sub_0000000140B80520(0);
            pLocal14 = (Object_140B8FAE0_10*)pLocal14->p10;
        }
        else
        {
            pLocal13->p00 = sub_0000000140B80520(0);
            pLocal14 = (Object_140B8FAE0_10*)pLocal13->p00;
        }
        pLocal14->n00 = pLocal12->n0C;
        pLocal14->n04 = pLocal12->n10;
        pLocal12 = (Object_140B8FAE0_11*)pLocal12->p28;
    }
    return 1;
}
