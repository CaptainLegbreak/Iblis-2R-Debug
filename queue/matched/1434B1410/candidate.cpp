// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434B1410;
struct Object_1434B1410
{
    int an00[1];                            // 0x00
    char _unk0x04[0x22008];
    int n2200C;                             // 0x2200C
    char _unk0x22010[0xC];
    int an2201C[1];                         // 0x2201C
};

// 0x00000001434B1410
void sub_00000001434B1410(Object_1434B1410* pArg1)
{
    memset(pArg1->an2201C, 255, 0x22084);
    for (int nLocal1 = 0; nLocal1 < pArg1->n2200C; ++nLocal1)
    {
        int* pLocal2 = pArg1->an2201C;
        pLocal2[(pArg1->an00[nLocal1] >= 0 ? pArg1->an00[nLocal1] : -pArg1->an00[nLocal1]) >> 5] = 0;
    }
    pArg1->an2201C[0] = 0;
}
