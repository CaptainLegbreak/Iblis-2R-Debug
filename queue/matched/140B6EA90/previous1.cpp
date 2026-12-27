// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3D660;
struct Object_140B4E200_1;
struct Object_140B6EA90;
struct Object_140B6EA90_1;
struct Object_140B6EA90_1
{
    char _unk0x00[0x1C8];
    Object_140B6EA90* p1C8;                 // 0x1C8
};
struct Object_140B6EA90
{
    char _unk0x00[0x870];
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
};
struct Object_140B4E200_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    Object_140B6EA90_1* p98;                // 0x98
};

void sub_000000014090C2A0(void*, void*);   // 0x000000014090C2A0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B3D660(Object_140B3D660*);   // 0x0000000140B3D660
void sub_0000000140B4E200(Object_140B4E200_1*);   // 0x0000000140B4E200
void sub_0000000140B6FB00(void*);   // 0x0000000140B6FB00
void sub_0000000140B73130(void*);   // 0x0000000140B73130
void sub_0000000140B7FC00(void*);   // 0x0000000140B7FC00

// 0x0000000140B6EA90
void sub_0000000140B6EA90(Object_140B4E200_1* pArg1, int nArg2)
{
    Object_140B4E200_1* pLocal1 = pArg1;
    Object_140B6EA90* pLocal2 = pLocal1->p98->p1C8;
    if ((nArg2 != 0 && pLocal1->n78 <= 1 ? 0 : 1) == 0)
    {
        sub_00000001409A7A00();
#line 1636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("!fServer || ptRoom->bZoneCurr > MAX_SERVER_TILED_ZONE");
        sub_00000001409AC000();
        exit(-1);
    }
    if (nArg2 == 0 && pLocal1->p60)
        sub_000000014090C2A0(pLocal2->p878, pLocal1->p60);
    pLocal1->p60 = nullptr;
    sub_0000000140B4E200(pLocal1);
    if (pLocal1->n58 & 0x100000)
    {
        pLocal1->n58 ^= 0x100000;
        ++pLocal2->n870;
        sub_0000000140B6FB00(pLocal1);
        switch (pLocal1->n7C)
        {
        case 1:
            sub_0000000140B7FC00(pLocal1);
            break;
        case 2:
            sub_0000000140B3D660((Object_140B3D660*)pLocal1);
        }
        sub_0000000140B73130(pLocal1);
        if (nArg2 != 0)
            pLocal1->n58 |= 0x200000;
    }
}
