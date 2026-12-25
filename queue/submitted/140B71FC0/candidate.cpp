// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B71F00_1;
struct Object_140B71FC0;
struct Object_140B71FC0_1;
struct Object_140B71FC0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B71FC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B71FC0_1* p08;                // 0x08
    Object_140B71FC0* p10;                  // 0x10
};
struct Object_140B71F00_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    Object_140B71FC0** p90;                 // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B6FC50(unsigned char, void*, void*, int, int, void*, void*, int);   // 0x0000000140B6FC50
void* sub_0000000140B6FF90(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B6FF90
void* sub_0000000140B701A0(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B701A0
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
void sub_0000000140B714F0(unsigned char, void*, void*, void*, int);   // 0x0000000140B714F0
void* sub_0000000140B71F00(Object_140B71F00_1*, int);   // 0x0000000140B71F00

// 0x0000000140B71FC0
void* sub_0000000140B71FC0(unsigned char nArg1, Object_140B71F00_1* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if ((nArg3 == 11 || nArg3 == 10) && !sub_0000000140A2B880(&pArg2->n68, nArg5, nArg6))
        return nullptr;
    Object_140B71FC0* pLocal1 = *pArg2->p90;
    int nLocal2 = nArg3 == 0 ? 1 : 0;
    while (pLocal1 && (pLocal1->n00 != 0 && nLocal2 == 0 || pLocal1->n00 == 0 && nLocal2 != 0))
    {
        pLocal1 = pLocal1->p10;
    }
    if (!pLocal1)
        pLocal1 = (Object_140B71FC0*)sub_0000000140B71F00(pArg2, nLocal2);
    void* pLocal3 = FindHTile(pArg2, nArg3, pArg4);
    Object_140B71FC0_1* pLocal4 = nullptr;
    if (nArg3 == 0)
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FF90(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3);
    else if (nArg3 == 13)
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B701A0(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3);
    else
    {
        pLocal4 = (Object_140B71FC0_1*)sub_0000000140B6FC50(nArg1, pArg2, &pLocal1->p08, nArg5, nArg6, pArg4, pLocal3, nArg3);
        if ((pLocal4 != pLocal1->p08 && pLocal4->n28 != 3 ? 0 : 1) == 0)
        {
            sub_00000001409A7A00();
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_ASSERT_FAIL("(ptTile == ptSharedWall->ptTiles) || (ptTile->eTileType == BASE_ULCORNER_RIGHT)");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal4 = pLocal1->p08;
    }
    if (nArg3 == 11 || nArg3 == 10)
        sub_0000000140B714F0(nArg1, pArg2, pLocal4, pArg4, nArg3);
    return pLocal4;
}
