// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142E8A4D0;
struct Object_142E8A4D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x2F7];
    unsigned char n3A8;                     // 0x3A8
    char _unk0x3A9[0x3];
    unsigned char n3AC;                     // 0x3AC
    char _unk0x3AD[0x3];
    unsigned char n3B0;                     // 0x3B0
};

void sub_0000000142E95110(void***, void*, int*);   // 0x0000000142E95110
void* sub_0000000142EA05B0(void*, void*);   // 0x0000000142EA05B0

// 0x0000000142E8A4D0
void sub_0000000142E8A4D0(Object_142E8A4D0* pArg1, void* skeletonInstance)
{
#line 972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
    D2_ASSERT(skeletonInstance);
    void* pLocal1;
    sub_0000000142EA05B0(&pLocal1, &skeletonInstance);
    sub_0000000142E95110((void***)(&pLocal1), &pArg1->n00, (int*)(&pArg1->n3A8));
    sub_0000000142E95110((void***)(&pLocal1), &pArg1->n58, (int*)(&pArg1->n3AC));
    sub_0000000142E95110((void***)(&pLocal1), &pArg1->nB0, (int*)(&pArg1->n3B0));
}
