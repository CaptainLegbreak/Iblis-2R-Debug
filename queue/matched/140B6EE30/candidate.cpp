// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B880;
struct Object_140B6EE30;
struct Object_140B6EE30_1;
struct Object_140B6EE30_2;
struct Object_140B6EE30_3;
struct Object_140B6EE30
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x18];
    Object_140B6EE30_1* p90;            // 0x90
};
struct Object_140B6EE30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B6EE30_2
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    char _unk0x20[0x18];
    unsigned long long n38;             // 0x38
    char _unk0x40[0x18];
    unsigned long long n58;             // 0x58
};
struct Object_140B6EE30_3
{
    unsigned char n00;                  // 0x00
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B880(Object_140A2B880*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);

// 0x0000000140B6EE30
void sub_0000000140B6EE30(Object_140B6EE30* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p90)
    {
        sub_00000001409A7A00();
#line 1378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = pArg1->n70 + (nArg4 ? 0 : 1);
    int nLocal2 = pArg1->n74 + (nArg5 ? 0 : 1);
    int nLocal3 = pArg1->n68;
    int nLocal4 = pArg1->n6C;
    Object_140B6EE30_2* pLocal5 = (Object_140B6EE30_2*)(&pArg1->p90->n20);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1; ++nLocal7)
        {
            void* pLocal8 = sub_0000000140B818B0(pArg2, nLocal7, nLocal6);
            void* pLocal9 = pLocal8;
            if ((long long)pLocal9 & 1)
            {
                ++pLocal5->n18;
            }
            if ((long long)pLocal9 & 2)
            {
                ++pLocal5->n38;
            }
            else
            {
                if (nArg3)
                {
                    if (sub_0000000140A2B880((Object_140A2B880*)(&((Object_140B6EE30_3*)(&pArg1->n68))->n00), nLocal7 + nLocal3, nLocal6 + nLocal4))
                    {
                        ++pLocal5->n38;
                    }
                }
            }
            if ((long long)pLocal9 & 0x8000000)
            {
                ++pLocal5->n58;
            }
        }
    }
}
