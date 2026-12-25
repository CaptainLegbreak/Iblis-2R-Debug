// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1415FD330;
struct Object_1415FD330
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    int n90;                                // 0x90
    char _unk0x94[0xBC];
    float f150;                             // 0x150
};

int sub_00000001415B69A0(void*);   // 0x00000001415B69A0

// 0x00000001415FD330
void sub_00000001415FD330(Object_1415FD330* pArg1, float fArg2)
{
    if (pArg1->p88)
    {
        if (fArg2 >= 1.0f)
        {
            pArg1->n90 = sub_00000001415B69A0(pArg1->p88) - 1;
            pArg1->f150 = 1.0f;
            return;
        }
        if (0.0f >= fArg2)
        {
            pArg1->n90 = 0;
            pArg1->f150 = 0.0f;
            return;
        }
        float fLocal1 = (float)sub_00000001415B69A0(pArg1->p88) * fArg2;
        float fLocal2 = floorf(fLocal1);
        pArg1->n90 = (int)fLocal2;
        pArg1->f150 = fLocal1 - fLocal2;
    }
}
