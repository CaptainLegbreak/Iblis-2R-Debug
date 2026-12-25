// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1429CD160;
struct Object_1429CD160_1;
struct Object_1429CD160_1
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    char _unk0x1C[0x74];
    unsigned char an90[1];                  // 0x90
};
struct Object_1429CD160
{
    char _unk0x00[0x38];
    Object_1429CD160_1* p38;                // 0x38
};

void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
void sub_00000001429CFEB0(void*, void*, float, float, float, int);   // 0x00000001429CFEB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429D0030(void*, void*, float, int, int);   // 0x00000001429D0030
int sub_00000001429E6710(int, int, int);   // 0x00000001429E6710

// 0x00000001429CD160
void sub_00000001429CD160(Object_1429CD160* pArg1, void* pArg2, float fArg3, int nArg4, int nArg5, float fArg6)
{
    if (!(nArg4 & 0xFF000000) || 0.0f >= fArg3)
        return;
    if (nArg5 <= 0)
    {
        int nLocal1 = (int)fArg3 - 1;
        if (nLocal1 < 64)
            nArg5 = pArg1->p38->an90[nLocal1];
        else
            nArg5 = sub_00000001429E6710((int)(6.2831855f / acosf((fArg3 - pArg1->p38->f18) / fArg3)), 12, 512);
    }
    else
        nArg5 = sub_00000001429E6710(nArg5, 3, 512);
    float fLocal2 = 6.2831855f * ((float)nArg5 - 1.0f) / (float)nArg5;
    if (nArg5 == 12)
        sub_00000001429D0030(pArg1, pArg2, fArg3 - 0.5f, 0, 12);
    else
        sub_00000001429CFEB0(pArg1, pArg2, fArg3 - 0.5f, 0.0f, fLocal2, nArg5 - 1);
    sub_000000014298CB20(pArg1, nArg4, 1, fArg6);
}
