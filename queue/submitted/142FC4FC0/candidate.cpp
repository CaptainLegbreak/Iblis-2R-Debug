// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142FC4FC0;
struct Object_142FC4FC0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

float sub_0000000142EB5400(void*);   // 0x0000000142EB5400
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
float sub_0000000142EB5540(void*);   // 0x0000000142EB5540
bool sub_0000000142FC50A0(void*, int, void*, void*, int, float, float, unsigned char);   // 0x0000000142FC50A0

// 0x0000000142FC4FC0
bool sub_0000000142FC4FC0(void* pArg1, int nArg2, void* pArg3, int nArg4, Object_142FC4FC0* pArg5, void* otherAnimationController)
{
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT(otherAnimationController != nullptr);
    float fLocal1 = sub_0000000142EB5490(otherAnimationController);
    float fLocal2 = fLocal1 / sub_0000000142EB5540(otherAnimationController);
    unsigned char nLocal3 = 1;
    return sub_0000000142FC50A0(pArg1, nArg2, pArg3, &pArg5->n20, nArg4, sub_0000000142EB5400(otherAnimationController), fLocal2, 1);
}
