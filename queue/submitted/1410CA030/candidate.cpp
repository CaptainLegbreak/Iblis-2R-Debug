// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1410CA030;
struct Object_1410CA030
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
};

void sub_00000001410CBEA0(void*, void*, void*, int);   // 0x00000001410CBEA0
void sub_0000000142EBABE0(void*, void*, void*);   // 0x0000000142EBABE0

// 0x00000001410CA030
void sub_00000001410CA030(Object_1410CA030* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    switch (nArg4)
    {
    case 0:
        sub_0000000142EBABE0(pArg2, pArg3, &pArg1->n110);
        return;
    case 1:
        sub_0000000142EBABE0(pArg2, pArg3, &pArg1->n128);
        return;
    case 2:
        sub_00000001410CBEA0(pArg2, pArg3, &pArg1->n110, 2);
        return;
    }
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\debug_geometry_pass.h"
    D2_ASSERT(false);
}
