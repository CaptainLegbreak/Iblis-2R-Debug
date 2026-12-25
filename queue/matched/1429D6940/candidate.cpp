// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1429D6940;
struct Object_1429D6940
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x74];
    unsigned char an90[1];                  // 0x90
};

int sub_00000001429D6A20(int, int);   // 0x00000001429D6A20
int sub_00000001429E6710(int, int, int);   // 0x00000001429E6710

// 0x00000001429D6940
void sub_00000001429D6940(Object_1429D6940* pArg1, float fArg2)
{
    if (pArg1->f18 == fArg2)
        return;
    pArg1->f18 = fArg2;
    for (int nLocal1 = 0; nLocal1 < 64; ++nLocal1)
    {
        float fLocal2 = (float)nLocal1 + 1.0f;
        int nLocal3 = sub_00000001429E6710((int)(6.2831855f / acosf((fLocal2 - pArg1->f18) / fLocal2)), 12, 512);
        pArg1->an90[nLocal1] = sub_00000001429D6A20(nLocal3, 255);
    }
}
