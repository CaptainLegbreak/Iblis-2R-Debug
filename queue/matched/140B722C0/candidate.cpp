// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B70E20;
struct Object_140B71F00_1;
struct Object_140B722C0;
struct Object_140B722C0_1;
struct Object_140B722C0_2;
struct Object_140B722C0_3;
struct Object_140B722C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
};
struct Object_140B722C0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_140B722C0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18];
};
struct Object_140B722C0
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};
struct Object_140B70E20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B722C0_3* p30;                // 0x30
};
struct Object_140B71F00_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

extern int g_0000000145CFDEC0[];   // 0x0000000145CFDEC0
extern Object_140B722C0_1 g_0000000145CFDF20[];   // 0x0000000145CFDF20
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A39C40(void*, void*, void*);   // 0x0000000140A39C40
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
void sub_0000000140B70E20(unsigned char, void*, Object_140B70E20*, long long, int, int, int);   // 0x0000000140B70E20
void* sub_0000000140B71FC0(unsigned char, Object_140B71F00_1*, int, void*, int, int);   // 0x0000000140B71FC0
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(void*);   // 0x0000000143EAE560

// 0x0000000140B722C0
void sub_0000000140B722C0(unsigned char nArg1, Object_140B71F00_1* pArg2, Object_140B722C0* pArg3, Object_140B70E20* pArg4, int nArg5, long long nArg6, int nArg7, int nArg8)
{
    if (!pArg4)
    {
        sub_00000001409A7A00();
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptTile");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg4->n28 != 4 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptTile->eTileType != BASE_ULCORNER_LEFT");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg5 != 4 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("eTileType != BASE_ULCORNER_LEFT");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = g_0000000145CFDEC0[nArg5];
    if (pArg4->n18 & 1)
    {
        if (pArg4->n28 == 9 || pArg4->n28 == 8)
            sub_0000000140B70E20(nArg1, pArg2, pArg4, nArg6, pArg4->n28, nArg7, nArg8);
        return;
    }
    else if (nArg6 & 0x80)
        nLocal1 = -1;
    else if (nArg5 == 9 || nArg5 == 8)
    {
        if (!(nArg7 - pArg2->n68) || !(nArg8 - pArg2->n6C))
            nLocal1 = -1;
    }
    else if ((pArg4->n28 == 9 || pArg4->n28 == 8) && (!(nArg7 - pArg3->n68) || !(nArg8 - pArg3->n6C)))
        return;
    int nLocal2;
    if (nLocal1 >= 0 && pArg4->n28 <= 7)
        nLocal2 = (&g_0000000145CFDF20[nLocal1])->an00[pArg4->n28 - 1];
    else if (nLocal1 == -1)
        nLocal2 = nArg5;
    else
        return;
    if (pArg4->n28 != 3)
    {
        if (nLocal2 == 3)
        {
            pArg4->n18 |= 8;
            pArg4->n18 |= 0xC000;
            sub_0000000140A39C40(pArg3->p60, pArg4, nullptr);
            Object_140B722C0_2* pLocal3 = (Object_140B722C0_2*)sub_0000000140B71FC0(nArg1, pArg2, 3, (void*)nArg6, nArg7, nArg8);
            if ((pLocal3->n28 == 4 ? 1 : 0) == 0)
            {
                sub_00000001409A7A00();
#line 1141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
                D2_ASSERT_FAIL("ptTileNew->eTileType == BASE_ULCORNER_LEFT");
                sub_00000001409AC000();
                exit(-1);
            }
            if (!pLocal3->p30)
            {
                sub_00000001409A7A00();
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
                D2_ASSERT_FAIL("ptTileNew->ptNext");
                sub_00000001409AC000();
                exit(-1);
            }
        }
    }
    else if (nLocal2 != 3)
    {
        if (!pArg4->p30)
        {
            sub_00000001409A7A00();
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_ASSERT_FAIL("ptTile->ptNext");
            sub_00000001409AC000();
            exit(-1);
        }
        if ((pArg4->p30->n28 == 4 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_ASSERT_FAIL("ptTile->ptNext->eTileType == BASE_ULCORNER_LEFT");
            sub_00000001409AC000();
            exit(-1);
        }
        pArg4->p30->n18 |= 8;
        sub_0000000140A39C40(pArg3->p60, pArg4->p30, nullptr);
    }
    int nLocal4 = pArg4->n28 == 0 && sub_0000000143EAE420(pArg4->p20) == 30 && !sub_0000000143EAE560(pArg4->p20) ? 1 : 0;
    if (nLocal2 != pArg4->n28 || nLocal4 != 0)
    {
        void* pLocal5 = FindHTile(pArg3, nLocal2, (void*)nArg6);
        pArg4->n28 = nLocal2;
        if (pLocal5 != pArg4->p20 && pArg3->p60)
            sub_0000000140A39C40(pArg3->p60, pArg4, pLocal5);
        pArg4->p20 = pLocal5;
    }
    sub_0000000140B70E20(nArg1, pArg2, pArg4, nArg6, pArg4->n28, nArg7, nArg8);
}
