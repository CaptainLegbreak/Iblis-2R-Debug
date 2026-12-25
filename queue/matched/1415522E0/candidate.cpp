// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1415522E0;
struct Object_1415522E0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_000000014184C8F0(void*);   // 0x000000014184C8F0
int sub_000000014184CA00(void*, float, int, float);   // 0x000000014184CA00

// 0x00000001415522E0
void sub_00000001415522E0(Object_1415522E0* pArg1)
{
    bool complete = sub_000000014184C8F0(pArg1->p48);
    sub_000000014184CA00(pArg1->p48, 0.01f, 10, 0.5f);
    if (0)
        sub_0000000140BBFFF0(&complete);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsPartialRagdollSkeleton.cpp"
    D2_ASSERT(complete);
}
