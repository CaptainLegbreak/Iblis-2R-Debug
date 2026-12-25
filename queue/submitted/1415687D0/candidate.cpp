// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
bool sub_000000014155CF10();   // 0x000000014155CF10
void sub_0000000141568690(int);   // 0x0000000141568690
int sub_0000000141568750();   // 0x0000000141568750
void sub_0000000143706BB0(int);   // 0x0000000143706BB0

// 0x00000001415687D0
void sub_00000001415687D0(int nDuration)
{
    if (!sub_000000014155CF10())
        return;
#line 1333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT(nDuration > 0);
    int nLocal1 = sub_0000000141568750();
    int nLocal2 = 20;
    int nLocal3 = 1;
    int nLocal4 = nLocal1 / (nDuration / nLocal2);
    int nLocal5 = *(int*)sub_00000001404AA3B0(&nLocal4, &nLocal3);
    while (nLocal1 != 0)
    {
        sub_0000000143706BB0(nLocal2);
        int nLocal6 = 0;
        int nLocal7 = nLocal1 - nLocal5;
        nLocal1 = *(int*)sub_0000000140502C70(&nLocal1, &nLocal7, &nLocal6);
        sub_0000000141568690(nLocal1);
    }
}
